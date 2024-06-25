#ifndef PLANNED_WINDOW_H
#define PLANNED_WINDOW_H

#include <QDialog>

namespace Ui {
class planned_window;
}

class planned_window : public QDialog
{
    Q_OBJECT

public:
    explicit planned_window(QWidget *parent = nullptr);
    ~planned_window();

private:
    Ui::planned_window *ui;
};

#endif // PLANNED_WINDOW_H
