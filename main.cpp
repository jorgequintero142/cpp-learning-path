#include <iostream>
#include "namespace_demo.h"

using namespace std;

int main()
{
    // No std:: prefix is required
    cout << "Hello World!" << endl;
    // The demo:: prefix is required
    demo::showName();
    return 0;
}