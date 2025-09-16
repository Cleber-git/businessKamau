#ifndef DBKAMAU_H
#define DBKAMAU_H

#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>
#include <QApplication>
#include <QDebug>

class DbKamau
{
public:
    DbKamau();
    void open();
    QSqlQuery executeQuery(QString _queryStr);
    void close();
private:
    QSqlDatabase m_db;
};

#endif // DBKAMAU_H
