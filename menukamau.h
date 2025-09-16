#ifndef MENUKAMAU_H
#define MENUKAMAU_H

#include <QWidget>
#include <QMovie>
#include <QComboBox>

#include "dbkamau.h"
#include "form.h"

namespace Ui {
class MenuKamau;
}

class MenuKamau : public QWidget
{
    Q_OBJECT

public:
    explicit MenuKamau(QWidget *parent = nullptr);
    ~MenuKamau();

private slots:
    void on_make_registro_clicked();

    void on_pushButton_clicked();

private:
    QMovie *m_movie;
    form *m_form;
    DbKamau m_db;
    Ui::MenuKamau *ui;
};

#endif // MENUKAMAU_H
