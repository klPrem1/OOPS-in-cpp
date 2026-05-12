#include <iostream>
using namespace std;

inline int add(int a, int b)
{
    return a + b;
}

inline int sub(int a, int b)
{
    return a - b;
}

inline int mul(int a, int b)
{
    return a * b;
}

int main()
{
    int a = 10, b = 5;

    cout << "Addition = " << add(a, b) << endl;
    cout << "Subtraction = " << sub(a, b) << endl;
    cout << "Multiplication = " << mul(a, b) << endl;

    return 0;
}