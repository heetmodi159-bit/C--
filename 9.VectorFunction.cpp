#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> vec = {1, 2, 3, 4, 5};

    cout << "Vector vec" << endl;
    cout << "Vector vec elements : ";
    for(int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "Size = " << vec.size() << endl;

    cout << "Push the element 6" << endl;
    vec.push_back(6);
    cout << "Update vector vec elements : ";
    for(int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;

    cout << "Pop the last element" << endl;
    vec.pop_back();
    cout << "Update vector vec elements : ";
    for(int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;

    cout << "The Front Element Of Vector vec is " << vec.front() << endl;
    cout << "The Last Element Of Vector vec is " << vec.back() << endl;
    cout << "The Element At Index 0 Of Vector vec is " << vec.at(0) << endl;
    cout << "The Element At Index 1 Of Vector vec is " << vec.at(1) << endl;
    cout << "The Element At Index 2 Of Vector vec is " << vec.at(2) << endl;
    cout << "The Element At Index 3 Of Vector vec is " << vec.at(3) << endl;
    cout << "The Element At Index 4 Of Vector vec is " << vec.at(4) << endl;
    return 0;
}