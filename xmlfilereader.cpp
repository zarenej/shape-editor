#include "xmlfilereader.h"
//#include <QDebug>

XMLFileReader::XMLFileReader()
{

}

bool XMLFileReader::importShapes(const QString &fileName)
{
    QFile file(fileName);

    //Open the file for reading only
    if (!file.open(QIODevice::ReadOnly))
    {
        return false; //Stops the function if the file can not be opened
    }

    QDomDocument document; //Create a QDomDocument
    if (!document.setContent(&file)) //Store the contents of the XML file in the QDomDocument
    {
        //Closes the file and stops the function if the XML file fails to load
        file.close();
        return false;
    }

    file.close(); //Closes the file once it is no longer needed

    //Gets the root element of the XML file
    QDomElement root = document.documentElement();

    //Gets the first child element in the root element
    QDomNode node = root.firstChild();

    while (!node.isNull()) //Make sure that there is a node to process
    {
        QDomElement element = node.toElement(); //Convert the node to an element

        if (element.tagName() == "shape") //Make sure only shape elements are processed
        {
            //Get the attributes for each shape
            QString type = element.attribute("type");
            int penWidth = element.attribute("pw").toInt();
            QString penColourName = element.attribute("pc").toLower();
            QString fillColourName = element.attribute("fc").toLower();

            //Set the shape attributes
            QColor penColour(penColourName);
            QColor fillColour(fillColourName);
            int property1 = element.attribute("p1").toInt();
            int property2 = element.attribute("p2").toInt();

            Shape *shape = nullptr; //Pointer to store the shape

            //Create the shape
            if (type == "Circle")
            {
                Circle *circle = new Circle();

                circle->setProperty1(property1);
                circle->setPenWidth(penWidth);
                circle->setPenColour(penColour);
                circle->setFillColour(fillColour);
                circle->setPenColourName(penColourName);
                circle->setFillColourName(fillColourName);

                shape = circle;
            }
            else if (type == "Square")
            {
                Square *square = new Square();

                square->setProperty1(property1);
                square->setPenWidth(penWidth);
                square->setPenColour(penColour);
                square->setFillColour(fillColour);
                square->setPenColourName(penColourName);
                square->setFillColourName(fillColourName);

                shape = square;
            }
            else if (type == "Ellipse")
            {
                Ellipse *ellipse = new Ellipse();

                ellipse->setProperty1(property1);
                ellipse->setProperty2(property2);
                ellipse->setPenWidth(penWidth);
                ellipse->setPenColour(penColour);
                ellipse->setFillColour(fillColour);
                ellipse->setPenColourName(penColourName);
                ellipse->setFillColourName(fillColourName);

                shape = ellipse;
            }
            else if (type == "Rectangle")
            {
                Rectangle *rectangle = new Rectangle();

                rectangle->setProperty1(property1);
                rectangle->setProperty2(property2);
                rectangle->setPenWidth(penWidth);
                rectangle->setPenColour(penColour);
                rectangle->setFillColour(fillColour);
                rectangle->setPenColourName(penColourName);
                rectangle->setFillColourName(fillColourName);

                shape = rectangle;
            }

            //Add the shape to the ShapeList
            if (shape != nullptr) //Make sure the shape's attributes have been set
            {
                ShapeList::getInstance().addShape(shape);
            }
        }

        //Move on to the next node and continue processing
        node = node.nextSibling();
    }

    return true; //Returns true if the function completed successfully and the XML file is loaded
}
