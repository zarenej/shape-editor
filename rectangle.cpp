#include "rectangle.h"

Rectangle::Rectangle(QObject *parent): Shape2Property{parent}
{

}

void Rectangle::draw(QPainter &painter)
{
    painter.setPen(QPen(getPenColour(), getPenWidth()));
    painter.setBrush(getFillColour());

    QRect canvas = painter.viewport();

    int x = (canvas.width() - getProperty1()) / 2;
    int y = (canvas.height() - getProperty2()) / 2;

    painter.drawRect(x, y, getProperty1(), getProperty2());
}

QString Rectangle::alternativeText() const
{
    return QString("A %1 rectangle with a %2 outline (%3 points), width %4 and height %5.").arg(getFillColourName()).arg(getPenColourName()).arg(getPenWidth()).arg(getProperty1()).arg(getProperty2());
}
