// A store keeps its product prices in a sorted array. Write a program that allows the user to input a new
// product price and insert it into the array so that the array remains sorted. Display the updated array.

#include <iostream>
using namespace std;
int main()
{
    int n = 10;
    int arr[n] = {1, 2, 3, 4, 5, 6, 8, 9, 10, 11};

    int insetValue;
    cout << "Enter value : ";
    cin >> insetValue;

    int pos = 0;
    int a = 0;
    while (insetValue >= arr[a])
    {
        a++;
        pos = a;
    }

    n++;
    for (int i = n - 1; i >= pos; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[pos] = insetValue;
    cout << "pos : " << pos << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] <<" ";
    }
    return 0;
}
