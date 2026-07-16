QT       += core gui

QT +=sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

include($$PWD/cell/cell.pri)
include($$PWD/lib/lib.pri)

SOURCES += \

HEADERS += \
    globalData.h

FORMS += \

RESOURCES += \
    res/res.qrc

DESTDIR = $$PWD/bin

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target


