#include <iostream>
using namespace std;

class A // Parent Class
{

public:
    void show()
    {
        cout << "This is a parent class." << endl;
    }
};

class B : public A // Child Class
{
};

int main()
{
    B u1;
    u1.show();

    return 0;
}