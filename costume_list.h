#ifndef COSTUME_LIST_H
#define COSTUME_LIST_H

#include <QDialog>
#include "account.h"
#include "linklist.h"
namespace Ui {
class costume_list;
}

class costume_list : public QDialog
{
    Q_OBJECT

public:
    explicit costume_list(task_linklist& , account &, QWidget *parent = nullptr);
    ~costume_list();

private slots:
    void on_ok_clicked();

    void on_exit_clicked();

private:
    Ui::costume_list *ui;
    account master;
    task_linklist list;
};

#endif // COSTUME_LIST_H
