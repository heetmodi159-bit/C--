#include<iostream>
using namespace std;

int main()
{
    int A = 50;
    int B = 80;

    cout << "Number1 : " << A << "\nNumber2 : " << B << endl;

    cout << endl;
    bool C = A < B;
    cout << "A < B : " << C << endl;

    cout << endl;
    bool D = A > B;
    cout << "A > B : " << D << endl;

    cout << endl;
    bool E = A <= B;
    cout << "A <= B : " << E << endl;

    cout << endl;
    bool F = A >= B;
    cout << "A >= B : " << F << endl;

    cout << endl;
    bool G = A == B;
    cout << "A == B : " << G << endl;

    cout << endl;
    bool H = A != B;
    cout << "A != B : " << H << endl;

    return 0;
}