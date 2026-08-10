#include <iostream>
using namespace std;

class A // Parent Class
{
public:
    void message()
    {
        cout << "This is a message." << endl;
    }
};

class B : public A // Child Class
{
public:
    void message()
    {
        cout << "This is a text message." << endl;
    }
};

class C : public A // Child Class
{
public:
    void message()
    {
        cout << "This is an email message." << endl;
    }
};

int main()
{
    A user1;
    user1.message();
    B user2;
    user2.message();
    C user3;
    user3.message();

    return 0;
}