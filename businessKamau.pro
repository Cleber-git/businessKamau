QT       += core gui sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets
DESTDIR += bin
CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    dbkamau.cpp \
    form.cpp \
    main.cpp \
    mainform.cpp \
    mainwindow.cpp \
    menukamau.cpp

HEADERS += \
    dbkamau.h \
    form.h \
    mainform.h \
    mainwindow.h \
    menukamau.h

FORMS += \
    form.ui \
    mainform.ui \
    mainwindow.ui \
    menukamau.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    rqc.qrc
