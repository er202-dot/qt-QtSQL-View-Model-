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
