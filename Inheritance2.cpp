#include <iostream>
using namespace std;

class A // Parent Class
{
public:
    void displayA()
    {
        cout << "This is a parent class A." << endl;
    }
};

class B : public A // Child Class For A and Parent Class C
{
public:
    void displayB()
    {
        cout << "This is a child class for A." << endl;
    }
};

class C : public B // Child Class
{
public:
    void displayC()
    {
        cout << "This is a child class for B." << endl;
    }
};

int main()
{
    C user1;
    user1.displayA();
    user1.displayB();
    user1.displayC();

    return 0;
}