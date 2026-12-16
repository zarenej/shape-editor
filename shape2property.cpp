#include "shape2property.h"

Shape2Property::Shape2Property(QObject *parent): Shape1Property{parent}
{

}

void Shape2Property::draw(QPainter &painter)
{
    Q_UNUSED(painter);
}

void Shape2Property::setProperty2(int p2)
{
    property2 = p2;
}

int Shape2Property::getProperty2() const
{
    return property2;
}

bool Shape2Property::canDrawShape() const
{
    //If property1 is greater than 0 and property2 is greater than 0, (for example, the height and width of a rectangle), then it can be drawn
    return getProperty1() > 0 && getProperty2() > 0;
}
