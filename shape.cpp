#include "shape.h"

Shape::Shape(QObject *parent): QObject(parent)
{

}

void Shape::draw(QPainter &painter)
{
    Q_UNUSED(painter);
}

void Shape::setPenWidth(int w)
{
    penWidth = w;
}


int Shape::getPenWidth() const
{
    return this->penWidth;
}

void Shape::setPenColour(const QColor &color)
{
    penColour = color;
}

QColor Shape::getPenColour() const
{
    return this->penColour;
}

void Shape::setFillColour(const QColor &color)
{
    fillColour = color;
}

QColor Shape::getFillColour() const
{
    return this->fillColour;
}

void Shape::setPenColourName(const QString &pName)
{
    penColourName = pName;
}

QString Shape::getPenColourName() const
{
    return this->penColourName;
}

void Shape::setFillColourName(const QString &fName)
{
    fillColourName = fName;
}

QString Shape::getFillColourName() const
{
    return this->fillColourName;
}

bool Shape::canDrawShape() const
{
    return true;
}

QString Shape::alternativeText() const
{
    return "No shape selected";
}

