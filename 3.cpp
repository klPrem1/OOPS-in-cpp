#include <iostream>
using namespace std;

class Calculate
{
public:

    // Sum Function Overloading
    int sum(int a, int b)
    {
        return a + b;
    }

    int sum(int a, int b, int c)
    {
        return a + b + c;
    }

    // Area Function Overloading
    float area(float r)
    {
        return 3.14 * r * r;   // Circle
    }

    int area(int l, int b)
    {
        return l * b;          // Rectangle
    }

    // Volume Function Overloading
    int volume(int side)
    {
        return side * side * side;   // Cube
    }

    float volume(float r, float h)
    {
        return 3.14 * r * r * h;     // Cylinder
    }
};

int main()
{
    Calculate c;

    // Sum
    cout << "Sum of 2 numbers = "
         << c.sum(10, 20) << endl;

    cout << "Sum of 3 numbers = "
         << c.sum(10, 20, 30) << endl;

    // Area
    cout << "Area of Circle = "
         << c.area(5.0f) << endl;

    cout << "Area of Rectangle = "
         << c.area(4, 6) << endl;

    // Volume
    cout << "Volume of Cube = "
         << c.volume(3) << endl;

    cout << "Volume of Cylinder = "
         << c.volume(2.5f, 5.0f) << endl;

    return 0;
}