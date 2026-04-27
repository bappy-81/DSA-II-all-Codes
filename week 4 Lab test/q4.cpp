// Write a recursive function that reverses a list of integers or strings. The function should take the list as
// input and print the reversed list without using any loops. Test your program with a sample list of your
// choice.

#include <iostream>
using namespace std;

void printReverse(string names[], int size)
{
    if (size == 0)
    {
        cout << names[0] << endl;
        return;
    }
    cout << names[size] << endl;
    return printReverse(names, size - 1);
}

int main()
{
    string names[] = {"waliur rafiq sami", "bap py", "bappy2", "bappy23", "bappy3", "bappy4", "bappy5", "bappy6"};
    //string names[] = {"6", "7", "8", "9", "10"};
    int size = sizeof(names) / sizeof(names[0]);
    printReverse(names, size - 1);
    return 0;
}
