#include<iostream>
using namespace std;

int main()
{
    int a = 1;
    int b = a++;
    int c = ++a;

    int d = ++a;
    int e = ++a;
    int f = --a;

    cout << ++f << endl;

    return 0;
}
