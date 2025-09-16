#ifndef MAINFORM_H
#define MAINFORM_H

#include <QWidget>
#include <QKeyEvent>

#include "dbkamau.h"
#include "menukamau.h"

namespace Ui {
class MainForm;
}

class MainForm : public QWidget
{
    Q_OBJECT

public:
    explicit MainForm(QWidget *parent = nullptr);
    ~MainForm();
protected:
    void keyPressEvent(QKeyEvent *event);
private slots:
    void on_pushButton_clicked();

private:
    DbKamau m_dbKamau;
    MenuKamau * m_menu;
    Ui::MainForm *ui;
};

#endif // MAINFORM_H
