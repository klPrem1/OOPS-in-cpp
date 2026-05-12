#include <iostream>
using namespace std;

class Interest
{
    float principal, rate, time, SI;

public:

    // Constructor for Dynamic Initialization
    Interest(float p, float r, float t)
    {
        principal = p;
        rate = r;
        time = t;

        SI = (principal * rate * time) / 100;
    }

    void display()
    {
        cout << "Principal Amount = " << principal << endl;
        cout << "Rate of Interest = " << rate << endl;
        cout << "Time = " << time << endl;
        cout << "Simple Interest = " << SI << endl;
    }
};

int main()
{
    float p, r, t;

    cout << "Enter Principal Amount: ";
    cin >> p;

    cout << "Enter Rate of Interest: ";
    cin >> r;

    cout << "Enter Time: ";
    cin >> t;

    // Dynamic Initialization
    Interest obj(p, r, t);

    cout << "\n--- Result ---" << endl;
    obj.display();

    return 0;
}