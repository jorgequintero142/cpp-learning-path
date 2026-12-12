#include <iostream>
#include <string>

using namespace std;

int main()
{
    int age = 55;
    double salary = 1200;
    float height = 1.83f;
    char category = 'S';
    bool active = true;
    string name = "Fidelio";

    /**
     * int number = 10.5 // stores 10
     * int number{10.5}; //compilation error
     *
     *
     *  int a;
     *  cin >> a;
     * const int b = 9;
     * const int c = a;
     * a = 0;
     * const int d = 3;
     * d= 10; // error, d cannot be modified
     * constexpr int e = d+b;
     * constexpr int f = a+b; // error, value muts be a constant
     */

    const string COUNTRY = "Colombia";
    constexpr int MONTHS_PER_YEAR = 12;

    auto annualSalary = salary * MONTHS_PER_YEAR;

    // Display information

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Salary: " << salary << endl;
    cout << "Height:" << height << endl;
    cout << "Category: " << category << endl;
    cout << "Status:" << active << endl;
    cout << "Country:" << COUNTRY << endl;
    cout << "Annual Salary: " << annualSalary << endl;
    cout << "===>Full info\nName : " << name << ", age: " << age << "\n<===" << endl;
}