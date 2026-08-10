#include <iostream>
using namespace std;

class Area
{
private:
public:
    void Calculate(int side)
    {
        cout << "Enter The Square Side : ";
        cin >> side;
        int Area = 4 * side;
        cout << "The Area Of Square : " << Area << endl;
    }

    void Calculate(int length, int breadth)
    {
        cout << "Enter The Rectangle Length : ";
        cin >> length;
        cout << "Enter The Rectangle Breath : ";
        cin >> breadth;
        int Area = length * breadth;
        cout << "The Area Of Rectangle : " << Area << endl;
    }

    void Calculate(float radius)
    {
        float pi = 3.14;
        cout << "Enter The Radius Of Circle : ";
        cin >> radius;
        float Area = pi * radius * radius;
        cout << "The Area Of Circle : " << Area << endl;
    }
};

int main()
{
    int Side, Length, Breadth;
    float Radius;

    Area user1;

    cout << "Guide" << endl;
    cout << "1. For Square" << endl;
    cout << "2. For Rectangle" << endl;
    cout << "3. For Circle" << endl;

    int choice;
    cout << "Enter Your Choice : ";
    cin >> choice;

    switch (choice)
    {
    case 1:

        user1.Calculate(Side);
        break;
    case 2:
        user1.Calculate(Length, Breadth);
        break;
    case 3:
        user1.Calculate(Radius);
        break;
    default:
        cout << "Wrong Choice." << endl;
        break;
    }

    return 0;
}