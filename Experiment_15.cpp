#include <iostream>
using namespace std;

// Abstract Class with Pure Virtual Function
class Shape
{
public:
    virtual void calculateArea() = 0;
};

class Circle : public Shape
{
    float radius;

public:
    Circle(float radius)
    {
        // this pointer refers to the current object
        this->radius = radius;
    }

    void calculateArea()
    {
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

int main()
{
    Circle c(5);

    // Pointer to object
    Circle *ptr = &c;
    ptr->calculateArea();

    // Base class pointer to derived class object
    Shape *shapePtr = &c;
    shapePtr->calculateArea();

    return 0;
}
