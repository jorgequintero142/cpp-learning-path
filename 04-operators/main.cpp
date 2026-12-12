#include <iostream>

using namespace std;

int main()
{

    int a = 10;
    int b = 3;

    // Arithmetic operators
    cout << "--- Arithmetic operators ---\n";
    cout << "initial value for a : " << a << ", initial value for b: " << b << '\n';
    cout << "Addition a+b: " << a + b << '\n';
    cout << "Subtraction a-b: " << a - b << '\n';
    cout << "Multiplication a*c: " << a * b << '\n';
    cout << "Division a/b: " << a / b << '\n';
    cout << "Modulo a%b: " << a % b << '\n';

    // Relational operators
    cout << boolalpha;
    cout << "\n--- Relational operators ---\n";
    cout << "Equal a == b: " << (a == b) << '\n';
    cout << "Not equal a != b: " << (a != b) << '\n';
    cout << "Greater than a > b: " << (a > b) << '\n';
    cout << "Less than a < b: " << (a < b) << '\n';
    cout << "Greater or equal a >= b: " << (a >= b) << '\n';
    cout << "Less or equal a <= b: " << (a <= b) << '\n';

    // Logical operators
    cout << "\n--- Logical operators ---\n";
    cout << "AND (a > 5 && b < 5): " << (a > 5 && b < 5) << '\n';
    cout << "OR (a > 5 || b > 5): " << (a > 5 || b > 5) << '\n';
    cout << "NOT !(a > 5): " << !(a > 5) << '\n';

    // Assignment operators
    cout << "\n--- Assignment operators ---\n";

    int number = 10;
    cout << "initial value fro number = " << number << '\n';

    number += 5;
    cout << "After +=5: " << number << '\n';

    number -= 3;
    cout << "After -=3: " << number << '\n';

    number *= 2;
    cout << "After *=2: " << number << '\n';

    number /= 4;
    cout << "After /=4: " << number << '\n';

    // Increment and decrement operators
    cout << "\n--- Increment and decrement ---\n";

    int counter = 10;
    cout << "initial value for counter= " << counter << '\n';

    cout << "Post-increment: " << counter++ << '\n';
    cout << "Pre-increment: " << ++counter << '\n';
    cout << "Post-decrement: " << counter-- << '\n';
    cout << "Pre-decrement: " << --counter << '\n';

    // Ternary operator
    cout << "\n--- Ternary operator ---\n";
    cout << (a > b ? "a is greater" : "a is not greater") << '\n';

    return 0;
}