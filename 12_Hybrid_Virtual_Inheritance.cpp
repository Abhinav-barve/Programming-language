// Assignment 12:
//   (a) Hybrid inheritance using virtual inheritance (diamond problem)
//   (b) Resolve ambiguity in multiple inheritance using the scope resolution operator ::
#include<iostream>
#include<string>
using namespace std;

// ---------- (a) Hybrid inheritance with virtual base class ----------
//
//              Student
//             /       \
//         Test         Sports      (both inherit Student virtually)
//             \       /
//              Result
//
// Without "virtual", Result would get TWO copies of Student
// and using rollNo inside Result would give an "ambiguous" error.

class Student
{
protected:
    int rollNo;
public:
    void getRoll(int r)
    {
        rollNo=r;
    }
    void showRoll()
    {
        cout<<"Roll No      : "<<rollNo<<endl;
    }
};

class Test : virtual public Student
{
protected:
    float sub1, sub2;
public:
    void getMarks(float a, float b)
    {
        sub1=a;
        sub2=b;
    }
    void showMarks()
    {
        cout<<"Subject 1    : "<<sub1<<endl;
        cout<<"Subject 2    : "<<sub2<<endl;
    }
};

class Sports : virtual public Student
{
protected:
    float sportsScore;
public:
    void getScore(float s)
    {
        sportsScore=s;
    }
    void showScore()
    {
        cout<<"Sports Score : "<<sportsScore<<endl;
    }
};

class Result : public Test, public Sports
{
public:
    void display()
    {
        showRoll();         // only one copy of Student, so no ambiguity
        showMarks();
        showScore();
        cout<<"Total        : "<<sub1+sub2+sportsScore<<endl;
    }
};

// ---------- (b) Ambiguity resolution using :: ----------
class Father
{
public:
    void show()
    {
        cout<<"show() of Father class"<<endl;
    }
};

class Mother
{
public:
    void show()
    {
        cout<<"show() of Mother class"<<endl;
    }
};

class Child : public Father, public Mother
{
public:
    void show()
    {
        // calling show() alone here would be ambiguous,
        // so we say which class's show() we want
        Father::show();
        Mother::show();
        cout<<"show() of Child class"<<endl;
    }
};

int main()
{
    cout<<"===== (a) Hybrid Inheritance using virtual base class ====="<<endl;
    Result r;
    r.getRoll(13);
    r.getMarks(82, 76);
    r.getScore(9);
    r.display();

    cout<<"\n===== (b) Ambiguity resolution using :: ====="<<endl;
    Child c;
    c.Father::show();       // calling Father's version from outside
    c.Mother::show();       // calling Mother's version from outside
    cout<<"---"<<endl;
    c.show();               // Child's own version
    return 0;
}
