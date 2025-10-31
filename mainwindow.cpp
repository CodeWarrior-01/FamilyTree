#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QString>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Пример подключения кнопок, если они есть на форме
    auto placeholder = connect(ui->addButton, &QPushButton::clicked, this,
                               &MainWindow::onAddClicked);
    connect(ui->showButton, &QPushButton::clicked, this, &MainWindow::onShowClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onAddClicked()
{
    QString name = ui->lineEditName->text().trimmed();
    if (!name.isEmpty()) {
        // Здесь добавляем имя куда нужно
        QMessageBox::information(this, "Info", "Добавлено: " + name);
    }
}

void MainWindow::onShowClicked()
{
    ui->textOutput->clear();
    // Здесь выводим все добавленные данные
    ui->textOutput->append("Список имен:");
}
