QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    animationpreviewform.cpp \
    colormanagementform.cpp \
    main.cpp \
    mainwindow.cpp \
    spritecanvasform.cpp \
    timelineform.cpp \
    toolbarform.cpp

HEADERS += \
    animationpreviewform.h \
    colormanagementform.h \
    mainwindow.h \
    spritecanvasform.h \
    timelineform.h \
    toolbarform.h

FORMS += \
    animationpreviewform.ui \
    colormanagementform.ui \
    mainwindow.ui \
    spritecanvasform.ui \
    timelineform.ui \
    toolbarform.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
