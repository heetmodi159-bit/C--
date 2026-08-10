#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> vec = {1, 2, 3};

    vector<int> a (5, 0);
    cout << "Vector a" << endl;
    cout << a[0] << endl;
    cout << a[1] << endl;
    cout << a[2] << endl;
    cout << a[3] << endl;
    cout << a[4] << endl;

    cout << "Vector vec" << endl;
    for(int i : vec)
    {
        cout << i << endl;
    }

    vector<char> b = {'a', 'b', 'c', 'd', 'e'};

    cout << "Vector b" << endl;
    for(char i : b)
    {
        cout << i << endl;
    }
    return 0;
}