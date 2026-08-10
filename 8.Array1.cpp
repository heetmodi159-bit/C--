#include<iostream>
using namespace std;

int main()
{
    int size = 5;
    int marks[size];

    for(int i = 0 ; i < size ; i++)
    {
        cout << "Enter Number " << i+1 << " : "; 
        cin >> marks[i];
    }

    for(int i = 0 ; i < size ; i++)
    {
        cout << "Number " << i+1 << " : "; 
        cout << marks[i] << endl;
    }

    return 0;
}