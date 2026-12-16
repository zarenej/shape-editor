#ifndef CIRCLE_H
#define CIRCLE_H

#include "shape1property.h"

class Circle : public Shape1Property
{
public:
    explicit Circle(QObject *parent = nullptr);
    //Constructor

    void draw(QPainter &painter) override;
    //Precondition: an object of the Circle class has been declared and initialized
    //Postcondition: a circle, as specified by the attributes of the declared object, is drawn on the Drawing Widget

    QString alternativeText() const override;
    //Precondition: an object of the Circle class has been declared and initialized
    //Postcondition: alternative text to be displayed when a circle can not be drawn, is set
};

#endif // CIRCLE_H
