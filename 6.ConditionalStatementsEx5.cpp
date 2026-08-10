#include<iostream>
using namespace std;

int main()
{
    char character;

    cout << "Enter The character : ";
    cin >> character;

    if('a' <= character && character <= 'z')
    {
        cout << "The character is lowercase." << endl;
    }
    else if('A' <= character && character <= 'Z')
    {
        cout << "The character is uppercase." << endl;
    }
    else 
    {
        cout << "Invalid entry." << endl;
    }
    return 0;
}