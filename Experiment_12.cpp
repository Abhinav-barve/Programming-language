#include <iostream>
using namespace std;

// Hybrid Inheritance using Virtual Base Class
class Student
{
protected:
    int rollNo;

public:
    Student(int r)
    {
        rollNo = r;
    }
};

class Test : virtual public Student
{
protected:
    int marks;

public:
    Test(int r, int m) : Student(r)
    {
        marks = m;
    }

    void display()
    {
        cout << "Test Marks: " << marks << endl;
    }
};

class Sports : virtual public Student
{
protected:
    int sportsMarks;

public:
    Sports(int r, int s) : Student(r)
    {
        sportsMarks = s;
    }

    void display()
    {
        cout << "Sports Marks: " << sportsMarks << endl;
    }
};

class Result : public Test, public Sports
{
public:
    Result(int r, int m, int s) : Student(r), Test(r, m), Sports(r, s)
    {
    }

    void showResult()
    {
        cout << "Roll Number: " << rollNo << endl;

        // Scope resolution operator resolves the ambiguity
        Test::display();
        Sports::display();

        cout << "Total Marks: " << marks + sportsMarks << endl;
    }
};

int main()
{
    Result r(101, 85, 15);
    r.showResult();

    return 0;
}
