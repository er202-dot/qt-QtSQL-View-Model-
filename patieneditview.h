#ifndef PATIENEDITVIEW_H
#define PATIENEDITVIEW_H

#include <QWidget>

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
};

#endif // PATIENEDITVIEW_H
