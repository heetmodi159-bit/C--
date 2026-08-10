#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream file("abc.txt");

    if (!file)
    {
        cout << "File not found" << endl;
        return 1;
    }

    cout << "File Opened" << endl;

    file.close();

    return 0;
}