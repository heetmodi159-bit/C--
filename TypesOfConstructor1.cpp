#include <iostream>
using namespace std;

class A
{
public:
    A()
    {
        cout << "Default Constructor Called." << endl;
    }
};

int main()
{
    A user1;
    return 0;
}