// You have a sorted array of employee IDs, and some IDs may appear more than once. Write a program
// to find the first and last occurrence of a specific employee ID using a modified binary search. Print the
// indices of the first and last occurrence.

#include <iostream>
using namespace std;

int firstOccurrence(int arr[], int size, int target)
{

    int low = 0;
    int high = size - 1, mid;
    int firstO = -1;
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (arr[mid] == target)
        {
            firstO = mid;
            high = mid - 1;
        }
        else if (arr[mid] < target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return firstO;
}
int lastOccurrence(int arr[], int size, int target)
{

    int low = 0;
    int high = size - 1, mid;
    int lastO = -1;
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (arr[mid] == target)
        {
            lastO = mid;
            low = mid + 1;
        }
        else if (arr[mid] < target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return lastO;
}

int main()
{

    int ids[] = {1, 2, 3, 3, 3, 3, 5, 6};
    int size = sizeof(ids) / sizeof(ids[0]);
    int target = 3;

    int first_Occurrence = firstOccurrence(ids, size, target);
    cout << first_Occurrence <<" "<<"to ";
    int last_Occurrence = lastOccurrence(ids, size, target);
    cout << last_Occurrence << endl;

    return 0;
}
