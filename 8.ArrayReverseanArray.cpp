#include<iostream>
using namespace std;

int main()
{
    int arr[] = {4, 2, 7, 8, 1, 2, 5};
    
    cout << "{ ";
    for(int i = 6 ; i >= 0 ; i--)
    {
        cout << arr[i] << " ";
    }
    cout << "}";

    return 0;
}