#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, amount;
    cout << "Enter the number of coin: ";
    cin >> n;

    int coin[n];
    cout << "Enter the coin values: ";
    for (int i = 0; i < n; i++)
        cin >> coin[i];

    cout << "Enter the sum/amount: ";
    cin >> amount;

    int dp[n + 1][amount + 1];

    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= amount; j++)
        {
            if (j == 0)
                dp[i][j] = 0;

            else if (i == 0)
                dp[i][j] = INT_MAX - 1;

            else if (coin[i - 1] > j)
                dp[i][j] = dp[i - 1][j];

            else
                dp[i][j] = min(dp[i - 1][j], 1 + dp[i][j - coin[i - 1]]);
        }
    }

    if (dp[n][amount] == INT_MAX - 1)
    {
        cout << "Not Possible";
        return 0;
    }

    cout << "Minimum Coin Needed: " << dp[n][amount] << endl;

    cout << "Coins Used: ";
    int i = n, j = amount;

    while (i > 0 && j > 0)
    {
        if (dp[i][j] != dp[i - 1][j])
        {
            cout << coin[i - 1] << " ";
            j -= coin[i - 1];
        }
        else
        {
            i--;
        }
    }

    cout << endl;
}
