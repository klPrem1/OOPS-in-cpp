#include <iostream>
using namespace std;

// Engine Class
class Engine
{
public:
    void startEngine()
    {
        cout << "Engine Started" << endl;
    }

    void stopEngine()
    {
        cout << "Engine Stopped" << endl;
    }
};

// Car Class contains Engine object
class Car
{
    Engine e;

public:
    void startCar()
    {
        cout << "Car Starting..." << endl;
        e.startEngine();
    }

    void stopCar()
    {
        cout << "Car Stopping..." << endl;
        e.stopEngine();
    }
};

int main()
{
    Car c;

    c.startCar();
    c.stopCar();

    return 0;
}