#include "menukamau.h"
#include "ui_menukamau.h"
#include <QDate>

MenuKamau::MenuKamau(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MenuKamau)
{
    ui->setupUi(this);
    ui->label->setAlignment(Qt::AlignCenter);
    ui->label_2->setAlignment(Qt::AlignCenter);
    QString date = QDate::currentDate().toString("dd/MM/yyyy");
    ui->label_2->setText(date);
    m_movie = new QMovie();
    m_movie->setFileName(":/recursos/ginga.gif");
    ui->label_5->setMovie(m_movie);
    m_movie->start();
    ui->motivo->setAlignment(Qt::AlignCenter);
    ui->valor->setAlignment(Qt::AlignCenter);
    m_form = new form();
    ui->tipo->setCurrentText("Entrada");
    setWindowTitle("Menu");


    ui->data->setDate(QDate::currentDate());
}

MenuKamau::~MenuKamau()
{
    m_movie->stop();
    delete ui;
}

void MenuKamau::on_make_registro_clicked()
{
    hide();
    m_form->setStyleSheet("#menukamau{background:  #A38068;}QTableWidget{border-width: 2px ;border-color: white ;border-style: inset ; border-radius: 30px ;background:#A38068  ;color: white ;font-size: 32px ;}QHeaderView::section {    background-color: #A38068  ;     color: white;     padding: 5px;    border: 1px solid white;    border-radius: 10px; }QHeaderView{font-size: 25px ;font-weight: bold ;}");
    m_form->show();
}


void MenuKamau::on_pushButton_clicked()
{
    m_db.open();
    QString valor = ui->valor->text();
    QString motivo = ui->motivo->text();
    QString tipo = ui->tipo->currentText();
    qDebug() << tipo;
    QString data = ui->data->date().toString("dd/MM/yyyy");

    QString sql = QString("insert into inout (valor, motivo, tipo, data) values ('%1','%2', '%3', '%4')").arg(valor).arg(motivo).arg(tipo).arg(data);

    QSqlQuery query = m_db.executeQuery(sql);

    ui->valor->clear();
    ui->motivo->clear();

}

