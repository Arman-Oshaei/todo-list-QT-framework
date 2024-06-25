#ifndef SIGN_UP_WINDOW_H
#define SIGN_UP_WINDOW_H

#include <QDialog>

namespace Ui {
class sign_up_window;
}

class sign_up_window : public QDialog
{
    Q_OBJECT

public:
    explicit sign_up_window(QWidget *parent = nullptr);
    ~sign_up_window();

private slots:
    void on_exit_clicked();

    void on_sign_up_clicked();

private:
    Ui::sign_up_window *ui;
};

#endif // SIGN_UP_WINDOW_H
