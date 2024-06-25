#include "planned_window.h"
#include "ui_planned_window.h"

planned_window::planned_window(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::planned_window)
{
    ui->setupUi(this);
}

planned_window::~planned_window()
{
    delete ui;
}
