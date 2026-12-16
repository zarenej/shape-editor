#ifndef ELLIPSE_H
#define ELLIPSE_H

#include "shape2property.h"

class Ellipse : public Shape2Property
{
public:
    explicit Ellipse(QObject *parent = nullptr);
    //Constructor

    void draw(QPainter &painter) override;
    //Precondition: an object of the Ellipse class has been declared and initialized
    //Postcondition: an ellipse, as specified by the attributes of the declared object, is drawn on the Drawing Widget

    QString alternativeText() const override;
    //Precondition: an object of the Ellipse class has been declared and initialized
    //Postcondition: alternative text to be displayed when an ellipse can not be drawn, is set
};

#endif // ELLIPSE_H
