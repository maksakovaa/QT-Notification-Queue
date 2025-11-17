#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    m_que = new NotificationQueue(ui->centralwidget);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton1_clicked()
{
    m_que->push("First notification!");
}


void MainWindow::on_pushButton_2_clicked()
{
    m_que->push("First notification!");
    m_que->push("Second notification!");
}


void MainWindow::on_pushButton_3_clicked()
{
    m_que->push("First notification!");
    m_que->push("Second notification!");
    m_que->push("Third notification!");
}

