#ifndef MASTERVIEW_H
#define MASTERVIEW_H

#include <QWidget>
#include "welcomeview.h"
#include "doctorview.h"
#include "loginview.h"
#include "patianview.h"
#include "patieneditview.h"
#include "department.h"


QT_BEGIN_NAMESPACE
namespace Ui {
class MasterView;
}
QT_END_NAMESPACE

class MasterView : public QWidget
{
    Q_OBJECT

public:
    explicit MasterView(QWidget *parent = nullptr);
    ~MasterView() override;

public slots:
    void goLoginView();
    void goWelcomView();
    void goDoctorView();
    void goDepartmentView();
    void goPatientEditView(int rowNo);
    void goPaitentView();
    void goPreviousView();


private slots:
    void on_btback_clicked();

    void on_stackedWidget_currentChanged(int arg1);

    void on_btloginout_clicked();

private:
    void pushWidgetToStackView(QWidget *widget);
    Ui::MasterView *ui;
   WelcomeView *welcomeView;
    DoctorView *doctorView;
    PatianView *patianView;
    Department *departmentView;
    LoginView *loginView;
    PatienEditView *patientEditView;
};
#endif // MASTERVIEW_H
