#include "shapelistmemento.h"

ShapeListMemento::ShapeListMemento()
{

}

ShapeListMemento::ShapeListMemento(const QList<Shape*> &shapes, int index)
{
    savedShapes = shapes;
    savedIndex = index;
}

QList<Shape*> ShapeListMemento::getShapes() const
{
    return savedShapes;
}

int ShapeListMemento::getCurrentIndex() const
{
    return savedIndex;
}
