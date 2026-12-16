#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

//Include all header files for the written classes
#include "drawingwidget.h"
#include "shape.h"
#include "shape1property.h"
#include "circle.h"
#include "shape2property.h"
#include "square.h"
#include "ellipse.h"
#include "rectangle.h"
#include "shapelist.h"
#include "xmlfilereader.h"
#include "shapehistory.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
    ShapeHistory history;

private slots:
    void createShape(); //Slot for Create Shape button
    void showPreviousShape(); //Slot for Previous button
    void showNextShape(); //Slot for Next button
    void backupShapes(); //Slot for Backup button
    void restoreShapes(); //Slot for Restore button
};
#endif // MAINWINDOW_H
