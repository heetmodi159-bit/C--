#include<iostream>
using namespace std;

int main()
{
    int marks[5] = {10, 20, 30, 40, 50};
    cout << marks[0] << endl;
    cout << marks[1] << endl;
    cout << marks[2] << endl;
    cout << marks[3] << endl;
    cout << marks[4] << endl;
    marks[0] = 1;
    cout << marks[0] << endl;
    cout << sizeof(marks) / sizeof(int) << endl;
    double price[] = {98.99, 105.67, 30.00}; // Default Size = 3
    return 0;
}