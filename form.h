#ifndef FORM_H
#define FORM_H

#include <QWidget>

#include "dbkamau.h"

namespace Ui {
class form;
}

class form : public QWidget
{
    Q_OBJECT

public:
    explicit form(QWidget *parent = nullptr);
    ~form();
    void getData();

protected:
    void showEvent(QShowEvent * event);

private slots:
    void on_pushButton_clicked();

private:
    DbKamau m_db;
    Ui::form *ui;
};

#endif // FORM_H
