#include "shapelist.h"

ShapeList::ShapeList()
{

}

ShapeList& ShapeList::getInstance()
{
    static ShapeList myList; //Creates a static ShapeList so that there will only ever be one list
    return myList;
}

void ShapeList::addShape(Shape *newShape)
{
    myShapes.append(newShape); //Adds a shape to the ShapeList
    currentShape = myShapes.size() - 1; //Sets the index to the position of the current shape added to the list
}

Shape *ShapeList::getNextShape()
{
    if (myShapes.isEmpty()) //Make sure that the list is not empty
    {
        return nullptr;
    }

    if (currentShape < myShapes.size() - 1) //If the list is not empty
    {
        currentShape++; //Increment the current index so that it is the index of the next shape in the list
    }

    return myShapes[currentShape]; //Return the next shape in the list
}

Shape *ShapeList::getPreviousShape()
{
    if (myShapes.isEmpty())
    {
        return nullptr;
    }

    if (currentShape > 0) //If this is not the first shape in the list
    {
        currentShape--; //Decrement the current index so that it is the index of the previous shape in the list
    }

    return myShapes[currentShape]; //Return the previous shape in the list
}

Shape *ShapeList::getFirstShape()
{
    if (myShapes.isEmpty()) //Make sure that the list is not empty
    {
        return nullptr;
    }

    currentShape = 0; //Set the index to the first shape in the list
    return myShapes[currentShape];
}

Shape *ShapeList::getCurrentShape()
{
    //Make sure the ShapeList is not empty and the current index is valid
    if (myShapes.isEmpty() || currentShape < 0 || currentShape >= myShapes.size())
    {
        return nullptr;
    }

    return myShapes[currentShape];
}

ShapeListMemento ShapeList::createMemento() const
{
    return ShapeListMemento(myShapes, currentShape);
}

void ShapeList::restoreMemento(const ShapeListMemento &memento)
{
    myShapes = memento.getShapes();
    currentShape = memento.getCurrentIndex();
}
