#include "mainform.h"
#include "ui_mainform.h"

MainForm::MainForm(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MainForm)
{
    ui->setupUi(this);
//    ui->lbl_rodape->setAlignment(Qt::AlignCenter);
    ui->Welcome->setAlignment(Qt::AlignCenter);
    ui->login->setAlignment(Qt::AlignCenter);
    ui->senha->setAlignment(Qt::AlignCenter);
    ui->Welcome_2->setAlignment(Qt::AlignCenter);
    m_menu = new MenuKamau();


    setWindowTitle("Login");

}

MainForm::~MainForm()
{
    delete ui;
}

void MainForm::keyPressEvent(QKeyEvent *event){
    if(event->key() == Qt::Key_Return || event->key() == Qt::Key_Enter){
        if(ui->login->text() == "Cleber" && ui->senha->text() == "123"){
            hide();
            m_menu->show();
        }
    }
    QWidget::keyPressEvent(event);
}

void MainForm::on_pushButton_clicked()
{
    m_dbKamau.open();
    QString login, senha;
    login = ui->login->text();
    senha = ui->senha->text();
    QString sql = QString("select senha from usuarios where login = '%1'").arg(login);
//    QString sql = "SELECT COUNT(*) FROM usuarios WHERE login = 'Cleber' AND senha = '3248';";
    qDebug() << sql;
    QSqlQuery query;
//    query.prepare(sql);
    if( !query.exec(sql)){
        qDebug() << query.lastError().text();
    }
    query.first();
    if(query.value(0).toString() == senha){
        hide();
        m_menu->show();
    }

//    QSqlQuery query =  m_dbKamau.executeQuery(sql);
//    if(query.value(0).toString() != ""){
//        m_menu->show();
//    }
}
