#include <iostream>
using namespace std;

// Function Overloading
class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    float add(float a, float b)
    {
        return a + b;
    }
};

// Operator Overloading
class Distance
{
    int meter;
    int centimeter;

public:
    Distance(int m, int cm)
    {
        meter = m;
        centimeter = cm;
    }

    Distance operator+(Distance d)
    {
        Distance temp(0, 0);
        temp.meter = meter + d.meter;
        temp.centimeter = centimeter + d.centimeter;

        if (temp.centimeter >= 100)
        {
            temp.meter += temp.centimeter / 100;
            temp.centimeter = temp.centimeter % 100;
        }

        return temp;
    }

    void display()
    {
        cout << meter << " meter " << centimeter << " centimeter" << endl;
    }
};

int main()
{
    Calculator c;

    cout << "Addition of integers: " << c.add(10, 20) << endl;
    cout << "Addition of floating-point values: " << c.add(5.5f, 2.5f) << endl;

    Distance d1(5, 70);
    Distance d2(3, 60);
    Distance d3 = d1 + d2;

    cout << endl << "Addition of two Distance objects:" << endl;
    d3.display();

    return 0;
}
