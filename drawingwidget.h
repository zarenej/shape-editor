#ifndef DRAWINGWIDGET_H
#define DRAWINGWIDGET_H

#include "shape.h"
#include <QWidget> //Needed for the drawing area
#include <QPainter> //Needed for drawing

class DrawingWidget : public QWidget
{
    Q_OBJECT

public:
    explicit DrawingWidget(QWidget *parent = nullptr);
    //Constructor

    void setShape(Shape *newShape);
    //Precondition: an object of the DrawingWidget class has been created and initialized
    //Postcondition: the current shape to be drawn on the DrawingWidget is updated

    Shape *getShape() const;
    //Precondition: an object of the DrawingWidget class has been created and initialized
    //Postcondition: the current shape is returned

protected:
    void paintEvent(QPaintEvent *event) override;
    //Precondition: an object of the DrawingWidget class has been created and initialized
    //Postcondition: a shape is drawn on a white background, if possible. Otherwise, alternative text describing the shape and its properties,is displayed.

private:
    Shape *shape = nullptr; //Stores the values and properties for the shape to be drawn
};

#endif // DRAWINGWIDGET_H
