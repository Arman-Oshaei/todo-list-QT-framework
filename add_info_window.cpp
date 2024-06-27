#include "add_info_window.h"
#include "ui_add_info_window.h"

add_info_window::add_info_window(task_linklist& new_list ,account & new_account , string info , string color ,QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::add_info_window)
    , list (new_list)
    , master(new_account)
    , information(info)
    , colour(color)

{
    ui->setupUi(this);
}

add_info_window::~add_info_window()
{
    delete ui;
}

void add_info_window::on_save_clicked()
{
    for( int i = 0 ; i < list.get_size() ; i++){
        if (list[i].task == information){
            list[i].status = "star";
            list[i].info = ui->info->text().toStdString();
            break;
        }
        if ( i == (list.get_size() - 1)){
            task_data tmp;
            tmp.type = "will be change when you save data";
            tmp.color = colour;
            tmp.status = "star";
            tmp.task = information;
            tmp.info = ui->info->text().toStdString();
            list << tmp;
            break;
        }
    }
    this->close();
}

