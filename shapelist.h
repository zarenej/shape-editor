#ifndef SHAPELIST_H
#define SHAPELIST_H

#include "shape.h"
#include "shapelistmemento.h"

class ShapeList
{
public:
    ShapeList();
    //Constructor

    static ShapeList& getInstance();
    //Precondition: an object of the ShapeList class has been declared and initialized
    //Postcondition: the ShapeList object is returned

    void addShape(Shape *newShape);
    //Precondition: an object of the ShapeList class has been declared and initialized
    //Postcondition: the current shape drawn is added to the ShapeList object

    Shape *getNextShape();
    //Precondition: an object of the ShapeList class has been declared and initialized
    //Postcondition: the next shape in the ShapeList is returned

    Shape *getPreviousShape();
    //Precondition: an object of the ShapeList class has been declared and initialized
    //Postcondition: the previous shape in the ShapeList is returned

    Shape *getFirstShape();
    //Precondition: an object of the ShapeList class has been declared and initialized
    //Postcondition: the first shape in the ShapeList is returned

    Shape *getCurrentShape();
    //Precondition: an object of the ShapeList class has been declared and initialized
    //Postcondition: the current shape in the ShapeList is returned

    ShapeListMemento createMemento() const;
    //Precondition: an object of the ShapeListMemento class and an object of the ShapeList class have been declared
    //Postcondition: the initialized ShapeListMemento object is returned

    void restoreMemento(const ShapeListMemento &memento);
    //Precondition: an object of the ShapeListMemento class and an object of the ShapeList class have been declared and initialized
    //Postcondition: the ShapeList properties are set to the properties of the current ShapeListMemento

private:
    QList<Shape*> myShapes; //QList variable that will store the ShapeList object
    int currentShape = -1; //variable to keep track of the current position in the ShapeList
};

#endif // SHAPELIST_H
