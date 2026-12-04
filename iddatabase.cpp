#include "iddatabase.h"
#include <QSqlQuery>
#include <QUuid>
#include <QSqlRecord>
#include <QDateTime>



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

bool IDDatabase::initPatientModel()
{
    patientTabModel = new QSqlTableModel(this, database);
    patientTabModel->setTable("patient");
    patientTabModel->setEditStrategy(
        QSqlTableModel::OnManualSubmit);//数据保存方式, OnManualSubmit , OnRowChange
    patientTabModel->setSort(patientTabModel->fieldIndex("name"), Qt::AscendingOrder); //F
    if (!(patientTabModel->select()))//查询数据
        return false;

    thePatientSelection = new QItemSelectionModel(patientTabModel);
    return true;
}

int IDDatabase::addNewPatient()
{
    patientTabModel->insertRow(patientTabModel->rowCount(), QModelIndex());//在末尾添加一个记录
    QModelIndex curIndex = patientTabModel->index(patientTabModel->rowCount() - 1,1);//创建最后一行的ModelIndex
    int curRecNo=curIndex.row();
    QSqlRecord curRec=patientTabModel->record(curRecNo);//获取当前记录
    curRec.setValue("CREATEDTIMESTAMP", QDateTime:: currentDateTime().toString("yyyy-MM-dd"));
    curRec.setValue("ID", QUuid::createUuid().toString(QUuid::WithoutBraces));
    patientTabModel->setRecord(curRecNo, curRec);
    return curIndex.row();
}

bool IDDatabase::searchPatient(QString filter)
{
    patientTabModel->setFilter(filter);
    return patientTabModel->select();
}

bool IDDatabase::deleteCurrentPatient()
{
    QModelIndex curIndex =thePatientSelection->currentIndex();//获取当前选择单元格的模型索引
    patientTabModel->removeRow(curIndex.row());
    patientTabModel->submitAll();
    patientTabModel->select();
}

bool IDDatabase::submitPatientEdit()
{
    return patientTabModel->submitAll();
}

void IDDatabase::revertPatientEdit()
{
    return patientTabModel->revertAll();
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
