#include <iostream>
using namespace std;

class A
{
private:
    int num;

public:
    A(int number)
    {
        num = number;
    }

    void display()
    {
        cout << "The Number : " << num << endl;
    }
};

int main()
{

    int number;
    cout << "Enter The Number : ";
    cin >> number;
    A user1(number);
    user1.display();
    A user2 = user1;
    user2.display();
    cout << "Copy Constructor Called." << endl;
    return 0;
}