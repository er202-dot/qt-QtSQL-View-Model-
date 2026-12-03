#include "patianview.h"
#include "ui_patianview.h"

PatianView::PatianView(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::PatianView)
{
    ui->setupUi(this);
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

