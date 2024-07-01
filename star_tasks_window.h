#ifndef STAR_TASKS_WINDOW_H
#define STAR_TASKS_WINDOW_H

#include <QDialog>
#include "account.h"
#include "linklist.h"

namespace Ui {
class star_tasks_window;
}

class star_tasks_window : public QDialog
{
    Q_OBJECT

public:
    explicit star_tasks_window(task_linklist& , account& ,QWidget *parent = nullptr);
    ~star_tasks_window();

private slots:
    void on_exit_clicked();

    void on_show_clicked();

    void on_delete_2_clicked();

    void on_complete_clicked();

private:
    Ui::star_tasks_window *ui;
    account master;
    task_linklist list;
    string colour = "black";
};

#endif // STAR_TASKS_WINDOW_H
