#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream file("data.txt");

    file << "Hello Heet" << endl;
    file.close();

    cout << "Data written successfully" << endl;

    return 0;
}