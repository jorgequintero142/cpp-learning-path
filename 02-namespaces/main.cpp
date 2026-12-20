#include <iostream>
#include "namespace_demo.h"
#include "namespace_operations.h"

using namespace std;

int main()
{
    // No std:: prefix is required
    cout << "Hello World!" << endl;
    // The demo:: prefix is required
    demo::showName();
    // demo::add is also inside demo namespace
    cout << "Add 5+6 = " << demo::add(5, 6) << endl;
    return 0;
}