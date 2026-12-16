#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent): QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    //Imports the shapes from the XML file
    XMLFileReader reader;
    reader.importShapes("shapesToAdd.xml");

    //Sets the current shape to the first shape in the list
    ui->drawingWidget->setShape(ShapeList::getInstance().getFirstShape());

    //Connects the clicked() signal for the pushbutton to the slot
    connect(ui->createShapeButton, &QPushButton::clicked, this, &MainWindow::createShape);
    connect(ui->previousButton, &QPushButton::clicked, this, &MainWindow::showPreviousShape);
    connect(ui->nextButton, &QPushButton::clicked, this, &MainWindow::showNextShape);
    connect(ui->backupButton, &QPushButton::clicked, this, &MainWindow::backupShapes);
    connect(ui->restoreButton, &QPushButton::clicked, this, &MainWindow::restoreShapes);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::createShape()
{
    //Gets the shape type from the combo box and stores it as a QString
    QString shapeType = ui->shapeComboBox->currentText();

    //Creates an instance of DrawingWidget to draw shapes on
    DrawingWidget *myDrawingWidget = ui->drawingWidget;

    //Gets the property values from the spin boxes and stores them as integers
    int property1_value = ui->property1_spinBox->value();
    int property2_value = ui->property2_spinBox->value();

    int penWidth_value = ui->penWidthSpinBox->value();

    //Gets the pen colour from the combo box for drawing as well as alternative text display
    QString drawingColourName = ui->penColourComboBox->currentText().toLower();
    QColor drawingPenColour(drawingColourName);

    QString shapeFillColourName = ui->fillColourComboBox->currentText().toLower();
    QColor shapeFillColour(shapeFillColourName);

    if(shapeType == "Circle") //If the shape type is a circle
    {
        Circle *circle = new Circle(); //Create a new instance of the Circle class

        //Set the member variables for the Circle class using the input from the combo boxes and spinboxes
        circle->setProperty1(property1_value);
        circle->setPenWidth(penWidth_value);
        circle->setPenColour(drawingPenColour);
        circle->setFillColour(shapeFillColour);
        circle->setPenColourName(drawingColourName);
        circle->setFillColourName(shapeFillColourName);

        ShapeList::getInstance().addShape(circle);
        myDrawingWidget->setShape(circle); //Sets the shape to be displayed
    }
    else if(shapeType == "Square")
    {
        Square *square = new Square();
        square->setProperty1(property1_value);
        square->setPenWidth(penWidth_value);
        square->setPenColour(drawingPenColour);
        square->setFillColour(shapeFillColour);
        square->setPenColourName(drawingColourName);
        square->setFillColourName(shapeFillColourName);

        ShapeList::getInstance().addShape(square);
        myDrawingWidget->setShape(square);
    }
    else if(shapeType == "Ellipse")
    {
        Ellipse *ellipse = new Ellipse();
        ellipse->setProperty1(property1_value);
        ellipse->setProperty2(property2_value);
        ellipse->setPenWidth(penWidth_value);
        ellipse->setPenColour(drawingPenColour);
        ellipse->setFillColour(shapeFillColour);
        ellipse->setPenColourName(drawingColourName);
        ellipse->setFillColourName(shapeFillColourName);

        ShapeList::getInstance().addShape(ellipse);
        myDrawingWidget->setShape(ellipse);
    }
    else if(shapeType == "Rectangle")
    {
        Rectangle *rect = new Rectangle();
        rect->setProperty1(property1_value);
        rect->setProperty2(property2_value);
        rect->setPenWidth(penWidth_value);
        rect->setPenColour(drawingPenColour);
        rect->setFillColour(shapeFillColour);
        rect->setPenColourName(drawingColourName);
        rect->setFillColourName(shapeFillColourName);

        ShapeList::getInstance().addShape(rect);
        myDrawingWidget->setShape(rect);
    }

    myDrawingWidget->update(); //Allows the newly selected shape to be displayed
}

void MainWindow::showPreviousShape()
{
    Shape *shape = ShapeList::getInstance().getPreviousShape(); //Gets the previous shape in the ShapeList
    ui->drawingWidget->setShape(shape); //Sets the shape to be displayed to the previous shape
}

void MainWindow::showNextShape()
{
    Shape *shape = ShapeList::getInstance().getNextShape(); //Gets the next shape in the ShapeList

    ui->drawingWidget->setShape(shape); //Sets the shape to be displayed to the next shape
}

void MainWindow::backupShapes()
{
    history.saveMemento(ShapeList::getInstance().createMemento()); //Gets the current state of the ShapeList and stores it as a memento
}

void MainWindow::restoreShapes()
{
    ShapeList::getInstance().restoreMemento(history.getBackup()); //Restores the ShapeList to the saved backup state
    ui->drawingWidget->setShape(ShapeList::getInstance().getCurrentShape()); //Displays the restored shape in the DrawingWidget
}
