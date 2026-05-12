#include <iostream>
using namespace std;

class Number
{
    int x;

public:

    // Constructor
    Number(int a = 0)
    {
        x = a;
    }

    // Overloading + Operator
    Number operator +(Number n)
    {
        Number temp;
        temp.x = x + n.x;
        return temp;
    }

    // Overloading - Operator
    Number operator -(Number n)
    {
        Number temp;
        temp.x = x - n.x;
        return temp;
    }

    // Overloading ++ Operator
    Number operator ++()
    {
        ++x;
        return *this;
    }

    // Overloading == Operator
    bool operator ==(Number n)
    {
        return (x == n.x);
    }

    // Overloading << Operator
    friend ostream &operator <<(ostream &out, Number n);

};

// Definition of << Operator
ostream &operator <<(ostream &out, Number n)
{
    out << n.x;
    return out;
}

int main()
{
    Number n1(20), n2(10), n3;

    // + Operator
    n3 = n1 + n2;
    cout << "Addition = " << n3 << endl;

    // - Operator
    n3 = n1 - n2;
    cout << "Subtraction = " << n3 << endl;

    // ++ Operator
    ++n1;
    cout << "After Increment = " << n1 << endl;

    // == Operator
    if (n1 == n2)
        cout << "Both numbers are Equal" << endl;
    else
        cout << "Numbers are Not Equal" << endl;

    return 0;
}