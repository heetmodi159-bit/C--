#include <iostream>
using namespace std;

class A
{
private:
    int meter;
    int centimeter;

public:
    void input()
    {
        cout << "Enter The Distance(meter) : ";
        cin >> meter;

        cout << "Enter The Distance(Centimeter) : ";
        cin >> centimeter;
    }
    friend void distance(A d1, A d2);
};

void distance(A d1, A d2)
{
    int total_distance_m = d1.meter + d2.meter;
    int total_distance_cm = d1.centimeter + d2.centimeter;

    if (total_distance_cm >= 100)
    {
        total_distance_m += total_distance_cm / 100;
        total_distance_cm = total_distance_cm % 100;
    }

    cout << "Total Distance: " << total_distance_m << " m " << total_distance_cm << " cm";
}

int main()
{
    A d1, d2;

    d1.input();
    d2.input();

    distance(d1, d2);
    return 0;
}