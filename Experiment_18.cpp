#include <iostream>
#include <stdexcept>
using namespace std;

int main()
{
    // Exception handling for division by zero
    int a = 10, b = 0;

    try
    {
        if (b == 0)
            throw runtime_error("Division by zero is not allowed.");

        cout << "Result: " << a / b << endl;
    }
    catch (const runtime_error &e)
    {
        cout << "Error: " << e.what() << endl;
    }

    // Exception handling for bank withdrawal
    float balance = 5000, amount = 6000;

    try
    {
        if (amount < 0)
            throw invalid_argument("Withdrawal amount cannot be negative.");
        else if (amount > balance)
            throw runtime_error("Insufficient bank balance.");

        balance = balance - amount;
        cout << "Remaining Balance: " << balance << endl;
    }
    catch (const invalid_argument &e)
    {
        cout << "Invalid Input: " << e.what() << endl;
    }
    catch (const runtime_error &e)
    {
        cout << "Bank Error: " << e.what() << endl;
    }
    catch (...)
    {
        cout << "Unknown exception occurred." << endl;
    }

    return 0;
}
