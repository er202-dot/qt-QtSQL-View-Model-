#ifndef PATIANVIEW_H
#define PATIANVIEW_H

#include <QWidget>

namespace Ui {
class PatianView;
}

class PatianView : public QWidget
{
    Q_OBJECT

public:
    explicit PatianView(QWidget *parent = nullptr);
    ~PatianView();

private slots:
    void on_pushButton_2_clicked();

    void on_pushButton_clicked();

    void on_pushButton_4_clicked();

    void on_pushButton_3_clicked();

signals:
    void goPatientEditView(int idx);
private:
    Ui::PatianView *ui;
};

#endif // PATIANVIEW_H
