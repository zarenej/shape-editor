#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "shape2property.h"

class Rectangle : public Shape2Property
{
public:
    explicit Rectangle(QObject *parent = nullptr);
    //Constructor

    void draw(QPainter &painter) override;
    //Precondition: an object of the Rectangle class has been declared and initialized
    //Postcondition: a rectangle, as specified by the attributes of the declared object, is drawn on the Drawing Widget

    QString alternativeText() const override;
    //Precondition: an object of the Rectangle class has been declared and initialized
    //Postcondition: alternative text to be displayed when a rectangle can not be drawn, is set
};

#endif // RECTANGLE_H
