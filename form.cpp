#include "form.h"
#include "ui_form.h"

form::form(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::form)
{
    ui->setupUi(this);

    int width = 422;
    ui->tableWidget->setColumnWidth(0, width);
    ui->tableWidget->setColumnWidth(1, width);
    ui->tableWidget->setColumnWidth(2, width);
    ui->tableWidget->setColumnWidth(3, width);

    ui->tableWidget->setSelectionMode(QAbstractItemView::SingleSelection);
    ui->tableWidget->setSelectionBehavior(QAbstractItemView::SelectRows);

    setWindowTitle("Formulário");
}

form::~form()
{
    delete ui;
}


void form::getData(){
    m_db.open();
//    QSqlQuery query = m_db.executeQuery("Select motivo, tipo, valor, data from inout where data LIKE 03/2025");
    QSqlQuery query = m_db.executeQuery(
        "SELECT motivo, tipo, valor, data FROM inout "
        "WHERE data LIKE '%06/2025%'"
        );
//    ui->tableWidget->setRowCount(1);

//    if(!query.lastError().text().isEmpty() ) return;
    int row = 0;
    while(query.next()){
        ui->tableWidget->insertRow(row);
        ui->tableWidget->setRowHeight(row, 50);
        ui->tableWidget->setItem(row, 0, new QTableWidgetItem(query.value(0).toString()));
        ui->tableWidget->setItem(row, 1, new QTableWidgetItem(query.value(1).toString()));
        ui->tableWidget->setItem(row, 2, new QTableWidgetItem(query.value(2).toString()));
        ui->tableWidget->setItem(row, 3, new QTableWidgetItem(query.value(3).toString()));

        ui->tableWidget->item(row, 0)->setTextAlignment(Qt::AlignCenter);
        ui->tableWidget->item(row, 1)->setTextAlignment(Qt::AlignCenter);
        ui->tableWidget->item(row, 2)->setTextAlignment(Qt::AlignCenter);
        ui->tableWidget->item(row, 3)->setTextAlignment(Qt::AlignCenter);


        row++;
    }
}

void form::showEvent(QShowEvent * event){
//    getData();
    QWidget::showEvent(event);
}

void form::on_pushButton_clicked()
{
    ui->tableWidget->setRowCount(0);
    m_db.open();
    QString mes = ui->lineEdit->text();
    //    QSqlQuery query = m_db.executeQuery("Select motivo, tipo, valor, data from inout where data LIKE 03/2025");
    QSqlQuery query = m_db.executeQuery(
        "SELECT motivo, tipo, valor, data FROM inout "
        "WHERE data LIKE '%"+mes+"/2025%'"
        );

    //    if(!query.lastError().text().isEmpty() ) return;
    int row = 0;
    while(query.next()){
        ui->tableWidget->insertRow(row);
        ui->tableWidget->setRowHeight(row, 50);
        ui->tableWidget->setItem(row, 0, new QTableWidgetItem(query.value(0).toString()));
        ui->tableWidget->setItem(row, 1, new QTableWidgetItem(query.value(1).toString()));
        ui->tableWidget->setItem(row, 2, new QTableWidgetItem(query.value(2).toString()));
        ui->tableWidget->setItem(row, 3, new QTableWidgetItem(query.value(3).toString()));

        ui->tableWidget->item(row, 0)->setTextAlignment(Qt::AlignCenter);
        ui->tableWidget->item(row, 1)->setTextAlignment(Qt::AlignCenter);
        ui->tableWidget->item(row, 2)->setTextAlignment(Qt::AlignCenter);
        ui->tableWidget->item(row, 3)->setTextAlignment(Qt::AlignCenter);

        row++;
    }
    ui->lineEdit->setFocus();
    ui->lineEdit->clear();
}

