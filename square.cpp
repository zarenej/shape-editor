#include "square.h"

Square::Square(QObject *parent): Shape1Property{parent}
{

}

void Square::draw(QPainter &painter)
{
    painter.setPen(QPen(getPenColour(), getPenWidth()));
    painter.setBrush(getFillColour());

    QRect canvas = painter.viewport();

    int x = (canvas.width() - getProperty1()) / 2;
    int y = (canvas.height() - getProperty1()) / 2;

    painter.drawRect(x, y, getProperty1(), getProperty1());
}

QString Square::alternativeText() const
{
    return QString("A %1 square with a %2 outline (%3 points), width %4 and height %5.").arg(getFillColourName()).arg(getPenColourName()).arg(getPenWidth()).arg(getProperty1()).arg(getProperty1());
}
