#include <iostream>
using namespace std;

class A // Parent Class
{
protected:
    string name;

public:
    void inputname()
    {
        cout << "Enter Your Name : ";
        getline(cin, name);
    }
};

class B // Parent Class
{
protected:
    int marks;

public:
    void inputmarks()
    {
        cout << "Enter Your Marks : ";
        cin >> marks;
    }
};

class C : public A, public B // Child Class A & B both classes
{
public:
    void display()
    {
        cout << "Name : " << name << endl;
        cout << "Marks : " << marks << endl;
    }
};

int main()
{
    C user1;
    user1.inputname();
    user1.inputmarks();
    user1.display();

    return 0;
}