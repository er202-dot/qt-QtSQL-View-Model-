#include "patieneditview.h"
#include "ui_patieneditview.h"
#include "iddatabase.h"
#include <QSqlTableModel>

PatienEditView::PatienEditView(QWidget *parent,int index)
    : QWidget(parent)
    , ui(new Ui::PatienEditView)
{
    ui->setupUi(this);

    dataMapper = new QDataWidgetMapper();
    QSqlTableModel *tabModel = IDDatabase::getInstance().patientTabModel;
    dataMapper->setModel(IDDatabase::getInstance().patientTabModel);
    dataMapper->setSubmitPolicy(QDataWidgetMapper::AutoSubmit);

    dataMapper->addMapping(ui->dbEditID, tabModel->fieldIndex("ID"));
    dataMapper->addMapping(ui->dbEditName, tabModel->fieldIndex("NAME"));
    dataMapper->addMapping(ui->dbEditIDCard, tabModel->fieldIndex("ID_CARD"));
    dataMapper->addMapping(ui->dbSpinHeight, tabModel->fieldIndex("HEIGHT"));
    dataMapper->addMapping(ui->dbSpinWeight, tabModel->fieldIndex("WEIGHT"));
    dataMapper->addMapping(ui->dbEditMobile, tabModel->fieldIndex( "MOBILEPHONE"));
    dataMapper->addMapping(ui->dbDateEditD0B, tabModel->fieldIndex("D0B"));
    dataMapper->addMapping(ui->dbComboSex, tabModel->fieldIndex("SEX"));
    dataMapper->addMapping(ui->dbCreatedTimestamp, tabModel->fieldIndex("CREATEDTIMESTAMp"));
    dataMapper->setCurrentIndex(index);
}

PatienEditView::~PatienEditView()
{
    delete ui;
}

void PatienEditView::on_pushButton_clicked()//保存添加患者信息
{
    IDDatabase::getInstance().submitPatientEdit();
    emit goPreviousView();
}


void PatienEditView::on_pushButton_2_clicked()//取消添加患者信息
{
    IDDatabase::getInstance().revertPatientEdit();
    emit goPreviousView();
}

