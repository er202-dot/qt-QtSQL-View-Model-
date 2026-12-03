#include "iddatabase.h"
#include <QSqlQuery>

void IDDatabase::ininDatabase()
{
    database=QSqlDatabase::addDatabase("QSQLITE"); //添 SQL LITE数据库驱动
    QString aFile = "C:/Users/er202/Documents/lab3/db/lab3.db";
    database.setDatabaseName(aFile);//设置数据库名称

    if(!database.open()){//打开数据库
        qDebug() << "failed to open database";
    }else
        qDebug() << "open database is ok";
}

QString IDDatabase::userLogin(QString userName, QString password)
{
    // return "loginok";
    // return "loginfalied";
    QSqlQuery query;//查询出当前记录的所有字段
    query.prepare("select username,password from user where username = :USER");
    query.bindValue(":USER", userName);
    query.exec();
    qDebug()<<query.lastQuery()<<query.first();

    if (query.first() && query.value("username").isValid()) {
        QString passwd = query.value("password").toString();
        if (passwd == password) {
           qDebug()<< "loginOk";
            return "loginok";
    } else {
        qDebug()<< "wrongPassword";
            return "wrongPassword";
    }
    } else {
        qDebug() << "no such user";
        return "wrongUsername";
    }
}

IDDatabase::IDDatabase(QObject *parent)
    : QObject{parent}
{
    ininDatabase();
}
