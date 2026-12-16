#include "shape1property.h"

Shape1Property::Shape1Property(QObject *parent): Shape(parent)
{

}

void Shape1Property::draw(QPainter &painter)
{
    painter.setPen(QPen(getPenColour(), getPenWidth()));
    painter.setBrush(getFillColour());

    painter.drawRect(50, 50, getProperty1(), getProperty1());
}

void Shape1Property::setProperty1(int p1)
{
    property1 = p1;
}

int Shape1Property::getProperty1() const
{
    return property1;
}

bool Shape1Property::canDrawShape() const
{
    //If property1 is greater than 0, (for example, the side of a square), then it can be drawn
    return getProperty1() > 0;
}
