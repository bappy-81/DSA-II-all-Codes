#include <bits/stdc++.h>
using namespace std;

struct item
{
    /* data */
    int itemNo, weight, profit;
};

int main()
{
    int n, capa;
    cout << "Number of item: ";
    cin >> n;
    item arr[n];

    cout << "item no weight profit: " << endl;
    for (int i = 0; i < n; i++)
    {
        /* code */
        cin >> arr[i].itemNo >> arr[i].weight >> arr[i].profit;
    }

    cout << "Capacity: ";
    cin >> capa;

    int dp[n + 1][capa + 1];
    for (int i = 0; i <= n; i++)
    {
        /* code */
        for (int j = 0; j <= capa; j++)
        {
            /* code */
            if (i == 0 || j == 0)
            {
                dp[i][j] = 0;
            }
            else if (j < arr[i - 1].weight)
            {
                dp[i][j] = dp[i - 1][j];
            }
            else
            {
                dp[i][j] = max(dp[i - 1][j], arr[i - 1].profit + dp[i - 1][j - arr[i - 1].weight]);
            }
        }
    }
    cout << "Maximum Profit: " << dp[n][capa] << endl;

    cout << "Item taken: ";
    int i = n, j = capa;
    while (i > 0 && j > 0)
    {
        if (dp[i][j] != dp[i - 1][j])
        {
            cout << arr[i - 1].itemNo << " ";
            j -= arr[i - 1].weight;
        }
        i--;
    }
    cout << endl;
}
