// Two classes have test scores stored in two sorted arrays. Write a program to find the median of the
// combined scores without merging the arrays completely. Demonstrate the program with sample arrays.

#include <iostream>
using namespace std;
int main()
{

    int arr1[] = {1, 2, 3, 8, 9, 14, 16, 19, 20, 21};
    int arr2[] = {4, 5, 6, 10, 17, 18};

    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    int i = 0, j = 0, k = 0;
    int arr3[n1 + n2];

    while (i < n1 && j < n2)
    {
        if (arr1[i] <= arr2[j])
        {
            arr3[k] = arr1[i];
            i++;
        }
        else
        {
            arr3[k] = arr2[j];
            j++;
        }
        k++;
    }

    while (i < n1)
    {
        arr3[k] = arr1[i];
        k++;
        i++;
    }

    while (j < n2)
    {
        arr3[k] = arr2[j];
        k++;
        j++;
    }
    for (int i = 0; i < n1 + n2; i++)
    {
        cout << arr3[i] << " ";
    }
    cout << endl;
    int mid = (n1 + n2) / 2;
    cout << "Midian : " << arr3[mid] << endl;

    return 0;
}