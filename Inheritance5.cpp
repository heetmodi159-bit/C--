#include <iostream>
using namespace std;

class A // Parent Class 1
{
public:
    void show()
    {
        cout << "Enter Your ";
    }
};

class B // Parent Class 2
{
protected:
    string name;

public:
    void inputname()
    {
        cout << "Name : ";
        getline(cin, name);
    }
};

class C : public B // Child Class 1
{
protected:
    int marks;

public:
    void inputmarks()
    {
        cout << "Marks : ";
        cin >> marks;
    }
};

class D : public A, public C // Child Class 2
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
    D user1;
    user1.show();
    user1.inputname();
    user1.show();
    user1.inputmarks();
    user1.display();

    return 0;
}