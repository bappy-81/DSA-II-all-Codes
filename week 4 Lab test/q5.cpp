// A library maintains a sorted list of book IDs. Some book IDs are repeated due to data entry errors. Write
// a program to remove duplicate entries from the sorted list and print the cleaned list.

#include <iostream>
using namespace std;
int main()
{
    int value[] = {1, 2, 3, 3, 3, 6, 7, 8, 8, 10};
    int size = sizeof(value) / sizeof(value[0]);

    int i = 0;
    while (i < size - 1)
    {
        if (value[i] == value[i + 1])
        {
            int j = i + 1;
            while (j < size - 1)
            {
                value[j] = value[j + 1];
                j++;
            }
            size--;
        }
        else
        {
            i++;
        }
    }

    for (int i = 0; i < size; i++)
    {
        cout << value[i] << endl;
    }

    return 0;
}