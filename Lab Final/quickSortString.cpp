#include <bits/stdc++.h>
using namespace std;

void swapStr(string arr[], int i, int j)
{
    string temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

int partitionStr(string arr[], int l, int r)
{

    string pivot = arr[r];
    int i = l - 1;

    for (int j = l; j < r; j++)
    {
        if (arr[j] < pivot)
        { 
            i++;
            swapStr(arr, i, j);
        }
    }
    swapStr(arr, i + 1, r);
    return i + 1;
}

void quickSortStr(string arr[], int l, int r)
{

    if (l < r)
    {
        int pi = partitionStr(arr, l, r);

        quickSortStr(arr, l, pi - 1);
        quickSortStr(arr, pi + 1, r);
    }
}

int main()
{

    string arr[] = {"banana", "apple", "mango", "cat", "zebra"};

    quickSortStr(arr, 0, 4);

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
}
