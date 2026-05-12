#include <iostream>
using namespace std;

// Base Class
class Animal
{
public:
    virtual void sound()
    {
        cout << "Animal makes a sound" << endl;
    }
};

// Derived Class
class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog barks" << endl;
    }
};

// Another Derived Class
class Cat : public Animal
{
public:
    void sound()
    {
        cout << "Cat meows" << endl;
    }
};

int main()
{
    Animal *ptr;

    Dog d;
    Cat c;

    // Runtime Polymorphism
    ptr = &d;
    ptr->sound();

    ptr = &c;
    ptr->sound();

    return 0;
}