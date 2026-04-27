#include <bits/stdc++.h>
using namespace std;

void margeFunction(int arr[], int l, int mid, int r)
{

    int n1 = mid - l + 1;
    int n2 = r - mid;

    int a[n1];
    int b[n2];

    for (int i = 0; i < n1; i++)
    {
        /* code */
        a[i] = arr[l + i];
    }
    for (int j = 0; j < n2; j++)
    {
        /* code */
        b[j] = arr[mid + 1 + j];
    }

    int i = 0;
    int j = 0;
    int k = l;

    while (i < n1 && j < n2)
    {
        /* code */
        if (a[i] < b[j])
        {
            arr[k] = a[i];
            k++, i++;
        }
        else
        {
            arr[k] = b[j];
            k++, j++;
        }
    }
    while (i < n1)
    {
        /* code */
        arr[k] = a[i];
        k++, i++;
    }
    while (j < n2)
    {
        /* code */
        arr[k] = b[j];
        k++, j++;
    }
}

void margesort(int arr[], int l, int r)
{

    if (l < r)
    {
        int mid = (l + r) / 2;

        margesort(arr, l, mid);
        margesort(arr, mid + 1, r);
        margeFunction(arr, l, mid, r);
    }
}

int main()
{
    int arr[] = {10, 5, 30, 7, 6, 50};
    margesort(arr, 0, 5);

    for (int i = 0; i < 6; i++)
    {
        /* code */
        cout << arr[i] << " ";
    }
}
