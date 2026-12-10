#include <iostream>
using namespace std;

// Function Template to find maximum
 template <class T>
T findMax(T a, T b)
{
    return (a > b) ? a : b;
}

// Function Template to find minimum
 template <class T>
T findMin(T a, T b)
{
    return (a < b) ? a : b;
}

// Function Template to swap two values
 template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;
    cout << "Integer Maximum: " << findMax(a, b) << endl;
    cout << "Integer Minimum: " << findMin(a, b) << endl;
    swapValues(a, b);
    cout << "After Swapping Integers: " << a << " " << b << endl;

    float x = 5.5f, y = 2.5f;
    cout << endl << "Float Maximum: " << findMax(x, y) << endl;
    cout << "Float Minimum: " << findMin(x, y) << endl;
    swapValues(x, y);
    cout << "After Swapping Floats: " << x << " " << y << endl;

    return 0;
}
