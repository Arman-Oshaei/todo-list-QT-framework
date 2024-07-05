QT       += core gui

QT += core gui printsupport

QT += core gui widgets
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    account.cpp \
    add_info_window.cpp \
    costume_list.cpp \
    extra_window.cpp \
    function.cpp \
    linklist.cpp \
    main.cpp \
    main_window.cpp \
    myday_window.cpp \
    pdf_window.cpp \
    planned_window.cpp \
    sign_in_window.cpp \
    sign_up_window.cpp \
    star_tasks_window.cpp \
    task_data.cpp \
    task_window.cpp

HEADERS += \
    account.h \
    add_info_window.h \
    costume_list.h \
    extra_window.h \
    function.h \
    linklist.h \
    main_window.h \
    myday_window.h \
    pdf_window.h \
    planned_window.h \
    sign_in_window.h \
    sign_up_window.h \
    star_tasks_window.h \
    task_data.h \
    task_window.h

FORMS += \
    add_info_window.ui \
    costume_list.ui \
    extra_window.ui \
    main_window.ui \
    myday_window.ui \
    pdf_window.ui \
    planned_window.ui \
    sign_in_window.ui \
    sign_up_window.ui \
    star_tasks_window.ui \
    task_window.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    img+png.qrc
