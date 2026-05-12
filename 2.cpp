#include <iostream>
using namespace std;

float simpleInterest(float p, float r = 5, float t = 2)
{
    return (p * r * t) / 100;
}

int main()
{
    cout << "SI = " << simpleInterest(1000) << endl;
    cout << "SI = " << simpleInterest(1000, 10) << endl;

    return 0;
}