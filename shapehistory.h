#ifndef SHAPEHISTORY_H
#define SHAPEHISTORY_H

#include "shapelistmemento.h"

class ShapeHistory
{
public:
    ShapeHistory();
    //Constructor

    void saveMemento(const ShapeListMemento &memento);
    //Precondition: an object of the ShapeListMemento class and an object of the ShapeHistory class have been been declared and initialized
    //Postcondition: the backup member variable is initialized

    ShapeListMemento getBackup() const;
    //Precondition: an object of the ShapeListMemento class and an object of the ShapeHistory class have been been declared and initialized
    //Postcondition: the backup member variable is returned

private:
    ShapeListMemento backup; //Member variable to store the ShapeListMemento object
};

#endif // SHAPEHISTORY_H
