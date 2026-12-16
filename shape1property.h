#ifndef SHAPE1PROPERTY_H
#define SHAPE1PROPERTY_H

#include "shape.h"

class Shape1Property : public Shape
{
public:
    explicit Shape1Property(QObject *parent = nullptr);
    //Constructor

    virtual void draw(QPainter &painter) override;
    //Precondition: an object of the Shape1Property class has been declared and initialized
    //Postcondition: a shape using property1, as specified by the attributes of the declared object, is drawn on the Drawing Widget

    void setProperty1(int p1);
    //Precondition: an object of the Shape1Property class has been declared and initialized
    //Postcondition: the property1 member variable is set to the specified value

    int getProperty1() const;
    //Precondition: an object of the Shape1Property class has been declared and initialized
    //Postcondition: the value of the property1 member variable is returned

    bool canDrawShape() const override;
    //Precondition: an object of the Shape1Property class has been declared and initialized
    //Postcondition: a boolean value determining whether the shape can be drawn, is returned

protected:
    int property1 = 0;
};

#endif // SHAPE1PROPERTY_H
