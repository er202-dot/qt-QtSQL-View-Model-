#include "loginview.h"
#include "ui_loginview.h"
#include "iddatabase.h"

LoginView::LoginView(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::LoginView)
{
    ui->setupUi(this);
}

LoginView::~LoginView()
{
    delete ui;
}

void LoginView::on_btSignIn_clicked()
{
    IDDatabase::getInstance();
    emit loginSuccess();
}

