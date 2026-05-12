#include <iostream>
using namespace std;

class Student
{
    int id;
    string name;

public:

    // Default Constructor
    Student()
    {
        id = 0;
        name = "Unknown";

        cout << "Default Constructor Called" << endl;
    }

    // Parameterized Constructor
    Student(int i, string n)
    {
        id = i;
        name = n;

        cout << "Parameterized Constructor Called" << endl;
    }

    // Copy Constructor
    Student(Student &s)
    {
        id = s.id;
        name = s.name;

        cout << "Copy Constructor Called" << endl;
    }

    // Overloaded Constructor
    Student(int i)
    {
        id = i;
        name = "Only ID";

        cout << "Overloaded Constructor Called" << endl;
    }

    void display()
    {
        cout << "ID = " << id << endl;
        cout << "Name = " << name << endl;
        cout << endl;
    }
};

int main()
{
    // Default Constructor
    Student s1;
    s1.display();

    // Parameterized Constructor
    Student s2(101, "Rahul");
    s2.display();

    // Copy Constructor
    Student s3(s2);
    s3.display();

    // Overloaded Constructor
    Student s4(200);
    s4.display();

    return 0;
}