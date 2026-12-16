#ifndef SHAPE_H
#define SHAPE_H

#include <QObject>
#include <QColor>
#include <QPainter>
#include <QString>

class Shape : public QObject
{
    Q_OBJECT

public:
    explicit Shape(QObject *parent = nullptr);
    //Constructor

    virtual void draw(QPainter &painter);
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: a shape, as specified by the attributes of the declared object, is drawn on the Drawing Widget

    void setPenWidth(int w);
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: the penWidth member variable is set to the specified value

    int getPenWidth() const;
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: the value of the penWidth member variable is returned

    void setPenColour(const QColor &color);
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: the penColour member variable is set to the specified value

    QColor getPenColour() const;
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: the value of the penColour member variable is returned

    void setFillColour(const QColor &color);
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: the fillColour member variable is set to the specified value

    QColor getFillColour() const;
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: the value of the fillColour member variable is returned

    void setPenColourName(const QString &pName);
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: the penColourName member variable is set to the specified value

    QString getPenColourName() const;
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: the value of the penColourName member variable is returned

    void setFillColourName(const QString &fName);
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: the fillColourName member variable is set to the specified value

    QString getFillColourName() const;
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: the value of the fillColourName member variable is returned

    virtual bool canDrawShape() const;
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: a boolean value determining whether the shape can be drawn, is returned

    virtual QString alternativeText() const;
    //Precondition: an object of the Shape class has been declared and initialized
    //Postcondition: alternative text to be displayed when the specified shape can not be drawn, is set

    virtual ~Shape() = default;
    //Virtual default destructor

protected:
    int penWidth = 1; //Member variable to store the pen width
    QColor penColour = Qt::black; //Member variable to store the pen colour
    QColor fillColour = Qt::white; //Member variable to store the fill colour

    //Stores the values of the pen colour and fill colour as QStrings for more efficient output
    QString penColourName = "black";
    QString fillColourName = "white";
};

#endif // SHAPE_H
