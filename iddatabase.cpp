#include "iddatabase.h"

void IDDatabase::ininDatabase()
{
    database=QSqlDatabase::addDatabase("QSQLITE"); //添 SQL LITE数据库驱动
    QString aFile = "C:\\Users\\er202\\Documents\\lab3\\db\\lab3.db";
    database.setDatabaseName(aFile);//设置数据库名称

    if(!database.open()){//打开数据库
        qDebug() << "failed to open database";
    }else
        qDebug() << "open database is ok";
}

IDDatabase::IDDatabase(QObject *parent)
    : QObject{parent}
{
    ininDatabase();
}
