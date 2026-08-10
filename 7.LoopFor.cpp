#include<iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter The Number : ";
    cin >> n;

    for(int i = 0 ; i < n ; i++)
    {
        cout << n + i << endl;
    }

    return 0;
}