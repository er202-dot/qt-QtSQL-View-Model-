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
    int currow = IDDatabase::getInstance().addNewPatient();
    emit goPatientEditView(currow);
}


void PatianView::on_pushButton_clicked()//查询按钮
{ //txtSearch
    QString filter = QString("name like '%%1%'").arg(ui->txtSearch->text());
    IDDatabase::getInstance().searchPatient(filter);
}

void PatianView::on_pushButton_3_clicked()//删除按钮
{
 IDDatabase::getInstance().deleteCurrentPatient();
}
void PatianView::on_pushButton_4_clicked()//修改按钮
{
    QModelIndex curIndex =
        IDDatabase::getInstance().thePatientSelection->currentIndex();//获取当前选择单元格的模型索引
        emit goPatientEditView(curIndex.row());
}
