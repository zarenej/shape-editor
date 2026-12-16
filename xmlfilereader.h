#ifndef XMLFILEREADER_H
#define XMLFILEREADER_H

#include <QString>
#include <QFile>
#include <QDomDocument>
#include "shapelist.h"
#include "circle.h"
#include "square.h"
#include "ellipse.h"
#include "rectangle.h"

class XMLFileReader
{
public:
    XMLFileReader();
    //Constructor

    bool importShapes(const QString &fileName);
    //Precondition: an object of the XMLFileReader class has been declared and initialized
    //Postcondition: shapes from the XML file have are imported and added to the ShapeList
};

#endif // XMLFILEREADER_H
