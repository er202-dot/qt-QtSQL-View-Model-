#ifndef PATIENEDITVIEW_H
#define PATIENEDITVIEW_H

#include <QWidget>
#include <QDataWidgetMapper>

namespace Ui {
class PatienEditView;
}

class PatienEditView : public QWidget
{
    Q_OBJECT

public:
    explicit PatienEditView(QWidget *parent = nullptr);
    ~PatienEditView();

private:
    Ui::PatienEditView *ui;
    QDataWidgetMapper *dataMapper;//数据映射
};

#endif // PATIENEDITVIEW_H
