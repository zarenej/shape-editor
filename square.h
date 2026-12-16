#ifndef SQUARE_H
#define SQUARE_H

#include "shape1property.h"

class Square : public Shape1Property
{
public:
    explicit Square(QObject *parent = nullptr);
    //Constructor

    void draw(QPainter &painter) override;
    //Precondition: an object of the Square class has been declared and initialized
    //Postcondition: a square, as specified by the attributes of the declared object, is drawn on the Drawing Widget

    QString alternativeText() const override;
    //Precondition: an object of the Square class has been declared and initialized
    //Postcondition: alternative text to be displayed when a square can not be drawn, is set
};

#endif // SQUARE_H
