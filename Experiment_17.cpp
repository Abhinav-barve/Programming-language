#include <iostream>
using namespace std;

// Class Template
 template <class T>
class Calculator
{
    T a, b;

public:
    Calculator(T x, T y)
    {
        a = x;
        b = y;
    }

    void display()
    {
        cout << "Addition: " << a + b << endl;

        if (a > b)
            cout << "Larger Value: " << a << endl;
        else
            cout << "Larger Value: " << b << endl;
    }
};

int main()
{
    cout << "Integer Calculator" << endl;
    Calculator<int> c1(10, 20);
    c1.display();

    cout << endl << "Floating-point Calculator" << endl;
    Calculator<float> c2(5.5f, 2.5f);
    c2.display();

    return 0;
}
