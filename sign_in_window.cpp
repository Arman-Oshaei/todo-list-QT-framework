#include "sign_in_window.h"
#include "ui_sign_in_window.h"
#include "account.h"
#include "sign_up_window.h"
#include "main_window.h"

sign_in_window::sign_in_window(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::sign_in_window)
{
    ui->setupUi(this);
    this->setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
    ui->password->setPlaceholderText("password");
    ui->username->setPlaceholderText("username");
    ui->incorrect->hide();
}

sign_in_window::~sign_in_window()
{
    delete ui;
}

void sign_in_window::on_exit_clicked()
{
    this->close();
}


void sign_in_window::on_sign_in_clicked()
{
    account master;
    master.set_username(ui->username->text().toStdString());
    master.set_password(ui->password->text().toStdString());
    if (master.check_account_for_sign_in()){
        main_window* window = new main_window(master);
        window->show();
        this->close();
    }
    else {
        ui->incorrect->show();
    }
}


void sign_in_window::on_sign_up_clicked()
{
    sign_up_window* window = new sign_up_window;
    window->show();
    this->close();
}


void sign_in_window::on_show_password_clicked()
{
    if(ui->password->echoMode() == QLineEdit::EchoMode::Password){
        ui->password->setEchoMode(QLineEdit::EchoMode::Normal);
    }
    else{
        ui->password->setEchoMode(QLineEdit::EchoMode::Password);
    }
}

