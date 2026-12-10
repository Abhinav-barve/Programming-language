#include <iostream>
using namespace std;

// Single Inheritance
class Person
{
protected:
    string name;
    int age;

public:
    Person(string n, int a)
    {
        name = n;
        age = a;
    }
};

class Student : public Person
{
    int rollNo;

public:
    Student(string n, int a, int r) : Person(n, a)
    {
        rollNo = r;
    }

    void display()
    {
        cout << "Student Details" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << rollNo << endl;
    }
};

// Multilevel Inheritance
class Vehicle
{
protected:
    string brand;

public:
    Vehicle(string b)
    {
        brand = b;
    }
};

class Car : public Vehicle
{
protected:
    string model;

public:
    Car(string b, string m) : Vehicle(b)
    {
        model = m;
    }
};

class ElectricCar : public Car
{
    int batteryCapacity;

public:
    ElectricCar(string b, string m, int capacity) : Car(b, m)
    {
        batteryCapacity = capacity;
    }

    void display()
    {
        cout << endl << "Electric Car Details" << endl;
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Battery Capacity: " << batteryCapacity << " kWh" << endl;
    }
};

int main()
{
    Student s("Rahul", 19, 101);
    s.display();

    ElectricCar e("Tata", "Nexon EV", 40);
    e.display();

    return 0;
}
