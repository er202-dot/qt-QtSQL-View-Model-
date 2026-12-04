#ifndef IDDATABASE_H
#define IDDATABASE_H

#include <QObject>
#include <QtSql/QSqlDatabase>
#include <QSqlTableModel>
#include <QItemSelectionModel>

class IDDatabase : public QObject
{
    Q_OBJECT
public:
    static IDDatabase &getInstance()
    {
        static IDDatabase instance;
        return instance;
    }
    QString userLogin(QString userName,QString password);

private:
    explicit IDDatabase(QObject *parent = nullptr);
    IDDatabase(IDDatabase const &)= delete;
    void operator=(IDDatabase const&)= delete;
    QSqlDatabase database;
    void ininDatabase();

public:
    bool initPatientModel();
    int addNewPatient();
    bool searchPatient(QString filter);
    bool deleteCurrentPatient();
    bool submitPatientEdit();
    void revertPatientEdit();

    QSqlTableModel  *patientTabModel;//数据模型
    QItemSelectionModel *thePatientSelection;//选择模型
};

#endif // IDDATABASE_H
