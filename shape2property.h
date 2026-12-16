#ifndef SHAPE2PROPERTY_H
#define SHAPE2PROPERTY_H

#include "shape1property.h"

class Shape2Property : public Shape1Property
{
public:
    explicit Shape2Property(QObject *parent = nullptr);
    //Constructor

    void draw(QPainter &painter) override;
    //Precondition: an object of the Shape2Property class has been declared and initialized
    //Postcondition: a shape using property1 and property2, as specified by the attributes of the declared object, is drawn on the Drawing Widget

    void setProperty2(int p2);
    //Precondition: an object of the Shape2Property class has been declared and initialized
    //Postcondition: the property2 member variable is set to the specified value

    int getProperty2() const;
    //Precondition: an object of the Shape2Property class has been declared and initialized
    //Postcondition: the value of the property2 member variable is returned

    bool canDrawShape() const;
    //Precondition: an object of the Shape2Property class has been declared and initialized
    //Postcondition: a boolean value determining whether the shape can be drawn, is returned

protected:
    int property2 = 0;
};

#endif // SHAPE2PROPERTY_H
