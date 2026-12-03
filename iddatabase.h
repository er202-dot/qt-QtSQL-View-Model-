#ifndef IDDATABASE_H
#define IDDATABASE_H

#include <QObject>
#include <QtSql/QSqlDatabase>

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
signals:
};

#endif // IDDATABASE_H
