#include <bits/stdc++.h>
using namespace std;

int main()
{
    int verteces, edges;
    cout << "Number of vertex and edges: ";
    cin >> verteces >> edges;

    int graph[verteces][verteces];

    for (int i = 0; i < verteces; i++)
    {
        /* code */
        for (int j = 0; j < verteces; j++)
        {
            /* code */
            graph[i][j] = INT_MAX;
        }
    }

    cout << "Enter the verteces connection: ";
    for (int i = 0; i < edges; i++)
    {
        /* code */
        int u, v, w;
        cin >> u >> v >> w;

        graph[u][v] = w;
        graph[v][u] = w;
    }

    for (int i = 0; i < verteces; i++)
    {
        /* code */
        for (int j = 0; j < verteces; j++)
        {
            /* code */
            cout << graph[i][j] << " ";
        }
        cout << endl;
    }
}

// #include <iostream>
// #include <algorithm>
// using namespace std;

// struct Item
// {
//     int item_no, weight, profit;
// };

// int main()
// {
//     int n, capacity;

//     cout << "Enter no of items: ";
//     cin >> n;

//     Item ar[n];

//     cout << "Enter data (item_no weight profit):" << endl;
//     for (int i = 0; i < n; i++)
//         cin >> ar[i].item_no >> ar[i].weight >> ar[i].profit;

//     cout << "Enter capacity: ";
//     cin >> capacity;

//     int dp[n + 1][capacity + 1];

//     for (int i = 0; i <= n; i++)
//     {
//         for (int j = 0; j <= capacity; j++)
//         {
//             if (i == 0 || j == 0)
//                 dp[i][j] = 0;
//             else if (ar[i - 1].weight > j)
//                 dp[i][j] = dp[i - 1][j];
//             else
//                 dp[i][j] = max(dp[i - 1][j],
//                                ar[i - 1].profit + dp[i - 1][j - ar[i - 1].weight]);
//         }
//     }

//     cout << "Maximum Profit: " << dp[n][capacity] << endl;

//     cout << "Items taken: ";
//     while (n > 0 && capacity> 0)
//     {
//         if (dp[n][capacity] != dp[n- 1][capacity])
//         {
//             cout << ar[n- 1].item_no << " ";
//             capacity -= ar[n - 1].weight;
//         }
//         n--;
//     }
//     cout << endl;
// }

// // #include <bits/stdc++.h>
// // using namespace std;

// // void margeFun(int arr[], int l, int mid, int r)
// // {
// //     int n1 = mid - l + 1;
// //     int n2 = r - mid;

// //     int a[n1];
// //     int b[n2];

// //     for (int i = 0; i < n1; i++)
// //     {
// //         /* code */
// //         a[i] = arr[l + i];
// //     }
// //     for (int i = 0; i < n2; i++)
// //     {
// //         /* code */
// //         b[i] = arr[mid + 1 + i];
// //     }

// //     int i = 0, j = 0, k = l;
// //     while (i < n1 && j < n2)
// //     {
// //         /* code */
// //         if (a[i] < b[j])
// //         {
// //             arr[k] = a[i];
// //             k++, i++;
// //         }
// //         else
// //         {
// //             arr[k] = b[j];
// //             k++, j++;
// //         }
// //     }

// //     while (i < n1)
// //     {
// //         /* code */
// //         arr[k] = a[i];
// //         k++, i++;
// //     }
// //     while (j < n2)
// //     {
// //         /* code */
// //         arr[k] = b[j];
// //         k++, j++;
// //     }
// // }

// // void marge(int arr[], int l, int r)
// // {
// //     if (l < r)
// //     {
// //         int mid = (l + r) / 2;

// //         marge(arr, l, mid);
// //         marge(arr, mid + 1, r);

// //         margeFun(arr, l, mid, r);
// //     }
// // }

// // int main()
// // {

// //     int arr[] = {5, 20, 3, 100, 1};
// //     marge(arr, 0, 4);

// //     for (int i = 0; i < 5; i++)
// //     {
// //         /* code */
// //         cout << arr[i] << " ";
// //     }
// // }