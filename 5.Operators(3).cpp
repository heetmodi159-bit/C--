#include<iostream>
using namespace std;

int main()
{
    bool A = 0;
    bool B = 1;
    bool C = true;

    cout << "Number1 : " << A << "\nNumber2 : " << B << endl;

    cout << endl;
    bool D = A && B && C;
    cout << "A and B and C : " << D << endl;

    cout << endl;
    bool E = A || B || C;
    cout << "A or B or C : " << E << endl;

    cout << endl;
    bool F = !(A);
    cout << "not(A) and B or C : " << F << endl;

    return 0;

}