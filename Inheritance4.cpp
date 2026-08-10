#include <iostream>
using namespace std;

class A // Parent Class
{
public:
    void show()
    {
        cout << "Enter Your ";
    }
};

class B : public A // Child Class 1
{
private:
    string name;

public:
    void inputname()
    {
        cout << "Name : ";
        getline(cin, name);
    }
};

class C : public A // Child Class 2
{
private:
    int marks;

public:
    void inputmarks()
    {
        cout << "Marks : ";
        cin >> marks;
    }
};

int main()
{
    B user1;
    user1.show();
    user1.inputname();

    C user2;
    user2.show();
    user2.inputmarks();

    return 0;
}