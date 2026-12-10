#include <iostream>
using namespace std;

// Base Class
class Shape
{
public:
    virtual void calculateArea()
    {
        cout << "Area of Shape" << endl;
    }
};

// Function Overriding and Runtime Polymorphism
class Circle : public Shape
{
    float radius;

public:
    Circle(float r)
    {
        radius = r;
    }

    void calculateArea()
    {
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

class Square : public Shape
{
    float side;

public:
    Square(float s)
    {
        side = s;
    }

    void calculateArea()
    {
        cout << "Area of Square: " << side * side << endl;
    }
};

int main()
{
    Circle c(5);
    Square s(4);

    // Base class pointer demonstrates dynamic binding
    Shape *ptr;

    ptr = &c;
    ptr->calculateArea();

    ptr = &s;
    ptr->calculateArea();

    return 0;
}
