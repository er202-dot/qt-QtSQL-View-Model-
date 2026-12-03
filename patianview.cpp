#include "patianview.h"
#include "ui_patianview.h"
#include "iddatabase.h"

PatianView::PatianView(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::PatianView)
{   
    ui->setupUi(this);

    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->tableView->setSelectionMode(QAbstractItemView::SingleSelection);
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);
    ui->tableView->setAlternatingRowColors(true);

    IDDatabase &iDatabase = IDDatabase::getInstance();
    if (iDatabase.initPatientModel()) {
        ui->tableView->setModel(iDatabase.patientTabModel);
        ui->tableView->setSelectionModel(iDatabase.thePatientSelection);
    }
}

PatianView::~PatianView()
{
    delete ui;
}
//患者添加按钮
void PatianView::on_pushButton_2_clicked()
{
    emit goPatientEditView();
}

