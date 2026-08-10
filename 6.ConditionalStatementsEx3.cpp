#include<iostream>
using namespace std;

int main()
{
    int Number;

    cout << "Enter The Positive Number : ";
    cin >> Number;

    if (Number % 2 == 0)
    {
        cout << "Number is even number." << endl;
    }
    else
    {
        cout << "Number is odd number." << endl;
    }
    return 0;
}