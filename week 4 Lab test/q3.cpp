// A store maintains a sorted array of product IDs. Write a program to search for a specific product ID in
// this sorted array using binary search. The program should print the index of the product if found, or a
// message saying the product is not in the inventory.

#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int find)
{
    int left = 0;
    int right = n - 1;
    while (left <= right)
    {
        int mid = (left + right) / 2;
        if (arr[mid] == find)
        {
            return mid;
        }
        else if (arr[mid] < find)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }
    return -1;
}

int main()
{
    int ids[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(ids) / sizeof(ids[0]);

    int key;
    cout << "Enter find value : ";
    cin >> key;
    int findIdx = binarySearch(ids, size, key);

    if (findIdx != -1)
    {
        cout << key << " found is inx : " << findIdx << endl;
    }
    else
    {
        cout << key << " not found." << endl;
    }

    return 0;
}