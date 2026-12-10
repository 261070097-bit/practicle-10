
#include <iostream>
using namespace std;

int main()
{
    int rollNo;
    string name;
    int age;
    float marks;

    cout << "Enter Student Roll Number: ";
    cin >> rollNo;

    cout << "Enter Student Name: ";
    cin >> name;

    cout << "Enter Student Age: ";
    cin >> age;

    cout << "Enter Student Marks: ";
    cin >> marks;

    cout << "\n----- Student Details -----" << endl;

    cout << "Roll Number: " << rollNo << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Marks: " << marks << endl;

    return 0;
}

