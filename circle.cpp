#include "circle.h"

Circle::Circle(QObject *parent): Shape1Property(parent)
{

}

void Circle::draw(QPainter &painter)
{
    //Creates a QPen object and sets the pen colour, pen width and fill colour
    painter.setPen(QPen(getPenColour(), getPenWidth()));
    painter.setBrush(getFillColour());

    //Creates an object of the QRect class to use as a background for drawing the shapes
    QRect canvas = painter.viewport();

    //Positions the circle object in the middle of the DrawingWidget
    int x = (canvas.width() - getProperty1()) / 2;
    int y = (canvas.height() - getProperty1()) / 2;

    //Draws the circle using the specified property1 values
    painter.drawEllipse(x, y, getProperty1(), getProperty1());
}

QString Circle::alternativeText() const
{
    return QString("A %1 circle with a %2 outline (%3 points) and a diameter of %4.").arg(getFillColourName()).arg(getPenColourName()).arg(getPenWidth()).arg(getProperty1());
}
