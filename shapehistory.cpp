#include "shapehistory.h"

ShapeHistory::ShapeHistory()
{

}

void ShapeHistory::saveMemento(const ShapeListMemento &memento)
{
    backup = memento;
}

ShapeListMemento ShapeHistory::getBackup() const
{
    return backup;
}
