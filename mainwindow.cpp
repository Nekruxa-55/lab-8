#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QRandomGenerator>
#include <cstdio>
#include <fstream>
#include <string>
#include <utility>

static int rnd() { return QRandomGenerator::global()->bounded(-20, 21); }
static QString join(const int *a, int n) {
    QString s;
    for (int i = 0; i < n; i++) s += QString::number(a[i]) + "  ";
    return s;
}
MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);
}
MainWindow::~MainWindow() { delete ui; }
void MainWindow::out(const QString &s) {
    ui->textOutput->appendPlainText(s);
    qDebug().noquote() << s;
}
bool MainWindow::num(const QString &text, int lo, int hi, int &x) {
    bool ok = false;
    x = text.trimmed().toInt(&ok);
    if (ok && x >= lo && x <= hi) return true;
    QMessageBox::warning(this, "Ошибка", QString("Нужно целое число от %1 до %2").arg(lo).arg(hi));
    return false;
}
// строка должна состоять из 6 полей
static bool valid(const QString &line) {
    QStringList p = line.simplified().split(' ');
    if (p.size() != 6) return false;
    for (const QString &s : p)
        if (s.size() > 40) return false;
    bool y, z;
    p[4].toInt(&y);
    p[5].toInt(&z);
    return y && z;
}
// стиль C
static void writeC(const char *name, const char *mode, const QStringList &lines) {
    FILE *f = fopen(name, mode);
    if (!f) return;
    for (const QString &s : lines) fprintf(f, "%s\n", s.simplified().toUtf8().constData());
    fclose(f);
}
static void removeC(const char *name, const std::string &surname) {
    FILE *in = fopen(name, "r"), *res = fopen("temp.txt", "w");
    if (in && res) {
        char a[200], b[200], c[200], d[200];
        int y, z;
        while (fscanf(in, "%199s %199s %199s %199s %d %d", a, b, c, d, &y, &z) == 6)
            if (surname != a) fprintf(res, "%s %s %s %s %d %d\n", a, b, c, d, y, z);
    }
    if (in) fclose(in);
    if (res) fclose(res);
    remove(name);
    rename("temp.txt", name);
}
// стиль C++
static void writeCpp(const char *name, std::ios::openmode mode, const QStringList &lines) {
    std::ofstream f(name, mode);
    for (const QString &s : lines) f << s.simplified().toStdString() << '\n';
}
static void removeCpp(const char *name, const std::string &surname) {
    {
        std::ifstream in(name);
        std::ofstream res("temp.txt");
        std::string line;
        while (std::getline(in, line))
            if (line.substr(0, line.find(' ')) != surname) res << line << '\n';
    }
    remove(name);
    rename("temp.txt", name);
}
static QString readFile(const char *name) {
    std::ifstream f(name);
    std::string line, all;
    while (std::getline(f, line)) all += line + "\n";
    return QString::fromStdString(all);
}
void MainWindow::on_pushButton_clicked() {
    ui->textOutput->clear();
    QStringList list = ui->textWorkers->toPlainText().split('\n', Qt::SkipEmptyParts);
    QStringList add = ui->textAdd->toPlainText().split('\n', Qt::SkipEmptyParts);
    for (const QString &s : list + add)
        if (!valid(s)) { out("Ошибка в строке: " + s); return; }
    std::string surname = ui->lineEditSurname->text().trimmed().toStdString();

    writeC("workers_c.txt", "w", list);
    out("Стиль C, исходный файл:\n" + readFile("workers_c.txt"));
    removeC("workers_c.txt", surname);
    writeC("workers_c.txt", "a", add);
    out("Стиль C, измененный файл:\n" + readFile("workers_c.txt"));

    writeCpp("workers_cpp.txt", std::ios::out, list);
    out("Стиль C++, исходный файл:\n" + readFile("workers_cpp.txt"));
    removeCpp("workers_cpp.txt", surname);
    writeCpp("workers_cpp.txt", std::ios::app, add);
    out("Стиль C++, измененный файл:\n" + readFile("workers_cpp.txt"));
}
