// A company has recorded expenses in a sorted array. Write a program to find two numbers whose sum
// equals a given budget. If multiple pairs exist, display any one of them. If no such pair exists, display an
// appropriate message.

#include <iostream>
using namespace std;

void findPair(int arr[], int n, int budget)
{
    int left = 0, right = n - 1;

    while (left < right)
    {
        int sum = arr[left] + arr[right];

        if (sum == budget)
        {
            cout << "\n\nPair found: " << arr[left] << " + " << arr[right]
                 << " = " << budget << endl;
            return; // stop after finding one pair
        }
        else if (sum < budget)
        {
            left++; // need a bigger sum
        }
        else
        {
            right--; // need a smaller sum
        }
    }

    cout << "No pair found with sum = " << budget << endl;
}

int main()
{

    int n = 10;
    int arr[n] = {1, 2, 3, 4, 5, 6, 8, 9, 10, 11, 8888};

    int budget;
    cout << "Enter budget : ";
    cin >> budget;

    int firstValueIdx = -1;
    int lastValueIdx = -1;

    int sum;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            // cout << arr[i] << " + " << arr[j] << " = ";
            sum = arr[i] + arr[j];
            // cout << sum << endl;
            if (sum == budget)
            {
                firstValueIdx = i;
                lastValueIdx = j;
                break;
            }
        }
        if (sum == budget)
        {
            break;
        }
    }

    if (firstValueIdx == -1 || lastValueIdx == -1)
    {
        cout << "No pair" << endl;
    }
    else
        cout << arr[firstValueIdx] << " + " << arr[lastValueIdx] << " = " << sum << endl;

    // chat
    int expenses[] = {10, 20, 30, 40, 50, 60, 70};
    int n2 = sizeof(expenses) / sizeof(expenses[0]);
    int budget2 = 90;

    findPair(expenses, n2, budget2);
    return 0;
}

// #include <iostream>
// using namespace std;

// void findPair(int arr[], int n, int budget) {
//     int left = 0, right = n - 1;

//     while (left < right) {
//         int sum = arr[left] + arr[right];

//         if (sum == budget) {
//             cout << "Pair found: " << arr[left] << " + " << arr[right]
//                  << " = " << budget << endl;
//             return; // stop after finding one pair
//         }
//         else if (sum < budget) {
//             left++; // need a bigger sum
//         }
//         else {
//             right--; // need a smaller sum
//         }
//     }

//     cout << "No pair found with sum = " << budget << endl;
// }

// int main() {
//     int expenses[] = {10, 20, 30, 40, 50, 60, 70};
//     int n = sizeof(expenses) / sizeof(expenses[0]);
//     int budget = 90;

//     findPair(expenses, n, budget);

//     return 0;
// }
