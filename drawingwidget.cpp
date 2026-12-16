#include "drawingwidget.h"

DrawingWidget::DrawingWidget(QWidget *parent): QWidget(parent)
{

}

void DrawingWidget::setShape(Shape *newShape)
{
    shape = newShape;
    update(); //Redraw immediately
}

Shape *DrawingWidget::getShape() const
{
    return shape;
}

void DrawingWidget::paintEvent(QPaintEvent *)
{
    //Creates an instance of the DrawingWidget
    QPainter painter(this);

    //Sets the background to white
    painter.fillRect(rect(), Qt::white);

    painter.setPen(QPen(Qt::black, 1)); //Creates an instance of QPen and sets the values for the border of the DrawingWidget
    painter.drawRect(rect().adjusted(0, 0, -1, -1)); //Draws the border of the DrawingWidget

    if (!getShape()) //If the shape is not valid
    {
        painter.setPen(Qt::gray);
        painter.drawText(rect(), Qt::AlignCenter | Qt::TextWordWrap, "No shape selected"); //Alternative text is displayed
        return;
    }

    if (getShape()->canDrawShape()) //If the shape can be drawn
    {
        getShape()->draw(painter); //Draw the shape
    }
    else //If the shape can not be drawn
    {
        painter.setPen(Qt::gray);
        //Alternative text for the shape is displayed
        painter.drawText(rect(), Qt::AlignCenter | Qt::TextWordWrap, getShape()->alternativeText());
    }
}
