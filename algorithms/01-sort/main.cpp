#include <iostream>
#include <cstring>

using namespace std;

void printarray(char text[], int length)
{
    cout << "New sorted array: " << endl;
    for (int y = 0; y < length; y++)
    {
        cout << text[y];
    }
    cout << endl;
}
int main()
{
    char text[] = "pack my box with five dozen liquor jugs";
    //lenght using bytes; cafe=4, café=5, be careful
    int lenght = strlen(text);
    for (int y = 0; y <= lenght - 1; y++)
    {

        char current = text[y];
        for (int x = y + 1; x <= lenght - 1; x++)
        {

            char next = text[x];

            if (current > next)
            {
                text[y] = next;
                text[x] = current;
                current = text[y];
            }
        }
    }
    printarray(text, lenght);
}