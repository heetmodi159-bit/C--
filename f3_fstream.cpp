#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    fstream file;

    file.open("text.txt", ios::out);

    file << "C++ Programming" << endl;

    file.close();

    file.open("text.txt",ios::in);

    string text;

    getline(file, text);

    cout << text << endl;

    file.close();

    return 0;
}