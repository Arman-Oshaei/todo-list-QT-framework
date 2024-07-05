#ifndef PLANNED_WINDOW_H
#define PLANNED_WINDOW_H

#include <QDialog>
#include "account.h"
#include "linklist.h"
namespace Ui {
class planned_window;
}

class planned_window : public QDialog
{
    Q_OBJECT

public:
    explicit planned_window(task_linklist & , account & , QWidget *parent = nullptr);
    ~planned_window();

private slots:
    void on_exit_clicked();

    void on_add_clicked();

    void on_save_clicked();

    void on_delete_2_clicked();

private:
    Ui::planned_window *ui;
    account master;
    task_linklist list;
};

#endif // PLANNED_WINDOW_H
