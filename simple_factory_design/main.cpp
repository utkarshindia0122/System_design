#include <iostream>
#include "shapes.h"

using namespace std;
int main(){
    shapesFactory s;
    Shape* ShapesCircle = s.createShapes(Cir);
    Shape* ShapesRect = s.createShapes(Rect);
    Shape* ShapesSquare = s.createShapes(Squ);

    ShapesCircle->draw();
    ShapesRect->draw();
    ShapesSquare->draw();
    return 0;
}