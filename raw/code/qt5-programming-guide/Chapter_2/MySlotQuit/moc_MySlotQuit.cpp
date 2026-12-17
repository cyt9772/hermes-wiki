/****************************************************************************
** Meta object code from reading C++ file 'MySlotQuit.h'
**
** Created: Fri May 5 12:48:53 2006
**      by: The Qt Meta Object Compiler version 59 (Qt 4.1.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "MySlotQuit.h"
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MySlotQuit.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 59
#error "This file was generated using the moc from 4.1.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

static const uint qt_meta_data_MySlotQuit[] = {

 // content:
       1,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   10, // methods
       0,    0, // properties
       0,    0, // enums/sets

 // slots: signature, parameters, type, tag, flags
      11,   22,   22,   22, 0x0a,

       0        // eod
};

static const char qt_meta_stringdata_MySlotQuit[] = {
    "MySlotQuit\0slotQuit()\0\0"
};

const QMetaObject MySlotQuit::staticMetaObject = {
    { &QWidget::staticMetaObject, qt_meta_stringdata_MySlotQuit,
      qt_meta_data_MySlotQuit, 0 }
};

const QMetaObject *MySlotQuit::metaObject() const
{
    return &staticMetaObject;
}

void *MySlotQuit::qt_metacast(const char *_clname)
{
    if (!_clname) return 0;
    if (!strcmp(_clname, qt_meta_stringdata_MySlotQuit))
	return static_cast<void*>(const_cast<MySlotQuit*>(this));
    return QWidget::qt_metacast(_clname);
}

int MySlotQuit::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: slotQuit(); break;
        }
        _id -= 1;
    }
    return _id;
}
