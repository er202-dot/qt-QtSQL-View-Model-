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

private:
    Ui::PatianView *ui;
};

#endif // PATIANVIEW_H
