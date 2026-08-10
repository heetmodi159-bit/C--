#include<iostream>
using namespace std;

int main()
{
    int n ;

    cout << "Enter The Value Of N : ";
    cin >> n;

    while(n >= 0 and n <= 100)
    {
        cout << n << endl;
        n = n + 1;
    }

    return 0;
}