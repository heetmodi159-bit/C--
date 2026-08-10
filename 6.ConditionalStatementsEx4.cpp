#include<iostream>
using namespace std;

int main()
{
    int marks;

    cout << "Enter your marks : ";
    cin >> marks;

    if(marks >= 90 and marks <= 100)
    {
        cout << "A++" << endl;
    }
    else if(marks >= 80 and marks < 90)
    {
        cout << "A" << endl;
    }
    else if(marks >= 70 and marks < 80)
    {
        cout << "B" << endl;
    }
    else if(marks >= 60 and marks < 70)
    {
        cout << "C" << endl;
    }
    else if(marks >= 50 and marks < 60)
    {
        cout << "D" << endl;
    }
    else if(marks >= 40 and marks < 50)
    {
        cout << "E" << endl;
    }
    else if(marks >= 0 and marks < 40)
    {
        cout << "Fail" << endl;
    }
    else
    {
        cout << "Invalid Marks" << endl;
    }
    return 0;
}