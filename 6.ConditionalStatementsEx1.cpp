#include<iostream>
using namespace std;

int main()
{
    int Number;

    cout << "Enter The Number : ";
    cin >> Number;

    if (Number >= 0)
    {
        cout << "Number is positive number." << endl;
    }
    else
    {
        cout << "Number is negative number." << endl;
    }
    return 0;
}