#include<iostream>
using namespace std;

int main()
{
    int a = 80;
    int b = 90;
    cout <<"Number1 : " << a << "\nNumber2 : " << b << endl;

    int sum = a + b;
    cout << endl;
    cout << "Addition : " << sum << endl;
    int sub = b - a;
    cout << endl;
    cout << "Subtraction : " << sub << endl;;
    int mul = a*b;
    cout << endl;
    cout << "Multiplication : " << mul << endl;

    int c = 100;
    int d = 5;

    cout << endl;
    cout <<"Number1 : " << c << "\nNumber2 : " << d << endl;

    int div = c / d;
    cout << endl;
    cout << "Division : " << div << endl;
    
    int e = 80;
    int f = 3;

    cout << endl;
    cout <<"Number1 : " << e << "\nNumber2 : " << f << endl;

    int mod = c % d;
    cout << endl;
    cout << "Modulo : " << mod << endl;

    return 0;
}