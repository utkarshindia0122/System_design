#include "shapes.h"

Shape* shapesFactory::createShapes(Shapes s){
        switch (s)
        {
            case Cir:
                return new Circle;
                break;
            case Squ:
                return new Square;
                break;
            case Rect:
                return new Rectangle;
                break;
            default:
                return NULL;
                break;
        }
    }
