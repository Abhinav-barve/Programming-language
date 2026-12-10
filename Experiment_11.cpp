#include <iostream>
using namespace std;

// Multiple Inheritance
class PersonalDetails
{
protected:
    string name;
    int age;

public:
    PersonalDetails(string n, int a)
    {
        name = n;
        age = a;
    }
};

class SalaryDetails
{
protected:
    float salary;

public:
    SalaryDetails(float s)
    {
        salary = s;
    }
};

class Employee : public PersonalDetails, public SalaryDetails
{
public:
    Employee(string n, int a, float s) : PersonalDetails(n, a), SalaryDetails(s)
    {
    }

    void display()
    {
        cout << "Employee Details" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Salary: " << salary << endl;
    }
};

// Hierarchical Inheritance
class Shape
{
protected:
    string color;

public:
    Shape(string c)
    {
        color = c;
    }
};

class Circle : public Shape
{
    float radius;

public:
    Circle(string c, float r) : Shape(c)
    {
        radius = r;
    }

    void displayArea()
    {
        cout << "Circle Color: " << color << endl;
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

class Rectangle : public Shape
{
    float length, breadth;

public:
    Rectangle(string c, float l, float b) : Shape(c)
    {
        length = l;
        breadth = b;
    }

    void displayArea()
    {
        cout << "Rectangle Color: " << color << endl;
        cout << "Area of Rectangle: " << length * breadth << endl;
    }
};

int main()
{
    Employee e("Yadnesh", 18, 30000);
    e.display();

    cout << endl << "Hierarchical Inheritance" << endl;
    Circle c("Red", 5);
    Rectangle r("Blue", 4, 6);

    c.displayArea();
    r.displayArea();

    return 0;
}
