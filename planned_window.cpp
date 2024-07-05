#include "planned_window.h"
#include "ui_planned_window.h"
#include <QString>
#include <sstream>
#include <string>
#include "function.h"
#include "main_window.h"

planned_window::planned_window(task_linklist& new_list , account& new_account , QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::planned_window)
    , master(new_account)
    , list(new_list)

{
    ui->setupUi(this);
    this->setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
    string today = QDate::currentDate().toString().toStdString();
    for (int i = 0 ; i < list.get_size() ; i++){
        if (list[i].type == "planned"){
            if(check_date(today , list[i].info) ||
                list[i].info == today)
                ui->tasks->addItem(QString::fromStdString(list[i].info + " -> " + list[i].task));
            else{
                list[i].type = "delete type";
            }
        }
    }
}

planned_window::~planned_window()
{
    delete ui;
}

void planned_window::on_exit_clicked()
{
    main_window* window = new main_window(master);
    window->show();
    this->close();
}


void planned_window::on_add_clicked()
{
    QListWidgetItem *item = new QListWidgetItem(ui->calendarWidget->selectedDate().toString() +
                                                 " -> " + ui->task_text->text(),
                                                ui->tasks);
    ui->tasks->addItem(item);
    item->setFlags(item->flags() | Qt::ItemIsEditable);
    ui->task_text->clear();
    ui->task_text->setFocus();
}


void planned_window::on_save_clicked()
{
    for ( int i = 0 ; i < list.get_size() ; i++){
        if (list[i].type == "planned")
            list[i].type = "delete type";
    }
    for ( int i = 0 ; i < ui->tasks->count() ; i++){
        task_data tmp;
        tmp.type = "planned";
        tmp.color = "knull";
        tmp.status = "planned";

        string date;
        istringstream ss(ui->tasks->item(i)->text().toStdString());
        getline(ss , date , '-');
        date = date.erase(date.size() - 1);

        string task_without_date = ui->tasks->item(i)->text().toStdString();
        task_without_date = task_without_date.substr(task_without_date.find_first_of("->") + 2);

        tmp.task = task_without_date;
        tmp.info = date;

        list << tmp;
    }

    master.save_changes(list , "planned");
}


void planned_window::on_delete_2_clicked()
{
    QListWidgetItem* item = ui->tasks->takeItem(ui->tasks->currentRow());
    delete item;
}

