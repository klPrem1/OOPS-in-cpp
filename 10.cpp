#include <iostream>
using namespace std;

class Parent
{
public:
    void showParent()
    {
        cout << "Parent Class" << endl;
    }
};

class Child1 : public Parent
{
public:
    void showChild1()
    {
        cout << "Child1 Class" << endl;
    }
};

class Child2 : public Parent
{
public:
    void showChild2()
    {
        cout << "Child2 Class" << endl;
    }
};

int main()
{
    Child1 c1;
    Child2 c2;

    c1.showParent();
    c1.showChild1();

    c2.showParent();
    c2.showChild2();

    return 0;
}