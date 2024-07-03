#ifndef PDF_WINDOW_H
#define PDF_WINDOW_H

#include <QDialog>
#include <QFileDialog>
#include "account.h"
#include "linklist.h"
namespace Ui {
class pdf_window;
}

class pdf_window : public QDialog
{
    Q_OBJECT

public:
    explicit pdf_window(task_linklist& , account& , QWidget *parent = nullptr);
    ~pdf_window();

private slots:
    void on_creatPDF_clicked();

private:
    Ui::pdf_window *ui;
    account master;
    task_linklist list;
};

#endif // PDF_WINDOW_H
