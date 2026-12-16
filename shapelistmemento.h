#ifndef SHAPELISTMEMENTO_H
#define SHAPELISTMEMENTO_H

#include <QList>
#include "shape.h"

class ShapeListMemento
{
public:
    ShapeListMemento();
    //Constructor

    ShapeListMemento(const QList<Shape*> &shapes, int index);
    //Constructor with default values

    QList<Shape*> getShapes() const;
    //Precondition: an object of the ShapeList class and an object of the ShapeMhapeListMemento class have been been declared and initialized
    //Postcondition: the savedShapes list of shapes is returned

    int getCurrentIndex() const;
    //Precondition: an object of the ShapeList class and an object of the ShapeMhapeListMemento class have been been declared and initialized
    //Postcondition: the savedIndex member variable is returned

private:
    QList<Shape*> savedShapes; //A list of shapes that will store the current state of the ShapeList
    int savedIndex; //Member variable for storing the current index of the ShapeList
};

#endif // SHAPELISTMEMENTO_H
