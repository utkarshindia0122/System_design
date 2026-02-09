#include<iostream>

enum Shapes{
    Cir,
    Squ,
    Rect
};

class Shape; // Forward declaration

class shapesFactory{
    public:
    Shape* createShapes(Shapes s);
};

class Shape {
public:
    virtual void draw() = 0; // Pure virtual function
    virtual ~Shape() {} // Virtual destructor
};

class Circle : public Shape {
public:
    void draw() override {
        std::cout << "Drawing a Circle" << std::endl;
    }
};

class Square : public Shape {
public:
    void draw() override {
        std::cout << "Drawing a Square" << std::endl;
    }
};

class Rectangle : public Shape {
public:
    void draw() override { 
        std::cout << "Drawing a Rectangle" << std::endl;
    }
};
