#include "patieneditview.h"
#include "ui_patieneditview.h"

PatienEditView::PatienEditView(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::PatienEditView)
{
    ui->setupUi(this);
}

PatienEditView::~PatienEditView()
{
    delete ui;
}
