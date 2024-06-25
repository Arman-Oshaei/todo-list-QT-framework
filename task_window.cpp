#include "task_window.h"
#include "ui_task_window.h"

task_window::task_window(account & new_account,QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::task_window)
    , master(new_account)
{
    ui->setupUi(this);
    this->setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
    ui->task_text->setPlaceholderText("new task");

    ui->completed->setDragEnabled(true);
    ui->completed->setDropIndicatorShown(true);
    ui->completed->setAcceptDrops(true);
    ui->completed->setDefaultDropAction(Qt::MoveAction);

    ui->tasks->setDragEnabled(true);
    ui->tasks->setDropIndicatorShown(true);
    ui->tasks->setAcceptDrops(true);
    ui->tasks->setDefaultDropAction(Qt::MoveAction);
}

task_window::~task_window()
{
    delete ui;
}

void task_window::on_exit_clicked()
{
    this->close();
}


void task_window::on_add_clicked()
{
    QListWidgetItem *item = new QListWidgetItem(ui->task_text->text() , ui->tasks);
    ui->tasks->addItem(item);
    item->setFlags(item->flags() | Qt::ItemIsEditable);
    ui->task_text->clear();
    ui->task_text->setFocus();
}


void task_window::on_delete_task_clicked()
{
    QListWidgetItem* item = ui->tasks->takeItem(ui->tasks->currentRow());
    delete item;
}

