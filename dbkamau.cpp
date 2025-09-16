#include "dbkamau.h"

DbKamau::DbKamau()
{

}
void DbKamau::open(){
    QString path =qApp->applicationDirPath() +"/registrosDb.db";
    m_db = QSqlDatabase::addDatabase("QSQLITE");
    m_db.setDatabaseName(path);
    qDebug() << path;
    if(!m_db.open()){
        qDebug() << "Impossível abrir base de dados";
            return;
    }else{
            qDebug() << "opendb";
    }
}

QSqlQuery DbKamau::executeQuery(QString _queryStr){
    QSqlQuery query(m_db);
    query.prepare(_queryStr);

    if(!query.exec()){
            qDebug() << "Impossível executar query: " << query.lastError().text();
    }
    return query;
}

void DbKamau::close(){
    m_db.close();
}
