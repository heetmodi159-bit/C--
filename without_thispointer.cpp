#include <iostream>
using namespace std;

class A
{
private:
    int number1;
    int number2;

public:
    A(int number1, int number2)
    {
        // this->
        number1 = number1;
        // this->
        number2 = number2;
    }

    int calculate()
    {
        return number1 + number2;
    }

    void display()
    {
        cout << "Number 1 : " << number1 << endl;
        cout << "Number 2 : " << number2 << endl;

        cout << "Sum : " << calculate() << endl;
    }
};

int main()
{
    int num1, num2;

    cout << "Enter Number 1 : ";
    cin >> num1;
    cout << "Enter Number 2 : ";
    cin >> num2;

    A user1(num1, num2);
    user1.display();

    return 0;
} 