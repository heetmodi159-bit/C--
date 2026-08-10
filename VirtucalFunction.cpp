#include <iostream>
#include <string>
using namespace std;

class Notification
{
public:
    virtual void notification(string message)
    {
        cout << message;
        cout << "This is a normal notification." << endl;
    }
};

class SMS : public Notification 
{
public:
    void notification(string message)
    {
        cout << message;
        cout << "This is a SMS notification." << endl;
    }
};

class Email : public Notification
{
public:
    void notification(string message)
    {
        cout << message;
        cout << "This is a email notification." << endl;
    }
};

int main()
{
    string name;
    cout << "Enter Your Name : ";
    getline(cin, name);

    string message = "Good Morning, " + name + "\n";
    
    Notification *ptr = new SMS;
    ptr -> notification(message);
    
    cout << "\n";

    Notification *ptr1 = new Email;
    ptr1 -> notification(message);

    return 0;
}