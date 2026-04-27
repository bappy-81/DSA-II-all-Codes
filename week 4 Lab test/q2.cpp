// Write a recursive function that takes an array of integers and its size as input and returns the sum of all
// elements in the array. Demonstrate the function with an example array of your choice.

#include <iostream>
using namespace std;

int sumOfNumber(int arr[], int inx)
{
    if (inx == -1)
        return 0;

    return arr[inx] + sumOfNumber(arr, inx - 1);
}

int main()
{
    int numberArr[] = {1, 2, 3, 4, 5};
    int size = sizeof(numberArr) / sizeof(numberArr[0]);
    int sum = sumOfNumber(numberArr, size - 1);
    cout << "total sum : " << sum << endl;

    return 0;
}