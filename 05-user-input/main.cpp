#include <iostream>
#include <string>
#include <limits>

using namespace std;

int main()
{

    string name;
    int age;
    double salary;
    string address;

    // read name
    cout << "Enter your name: ";
    getline(cin, name);

    // read age
    cout << "Enter your age: ";
    cin >> age;

    // read salary (decimal)
    cout << "Enter your monthly salary: ";
    cin >> salary;
    //keep it simple
    cin.ignore('\n');

    // read address
    cout << "Enter your address: ";
    getline(cin, address);

    // display information
    cout << "\n --- User information --- \n";
    cout << "Name: " << name << "\n";
    cout << "Age: " << age << "\n";
    cout << "Monthly salary: " << salary << "\n";
    cout << "Address: " << address << "\n";

    if (cin.fail())
    {
        cerr << "Data with error...";
        return 1;
    }

    return 0;
}
