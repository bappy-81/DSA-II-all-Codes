#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout << "Rod size: ";
    cin >> n;

    int price[n + 1];

    cout << "Each length profit: ";
    for (int i = 1; i <= n; i++)
    {
        /* code */
        cin >> price[i];
    }

    int dp[n + 1][n + 1];
    for (int i = 0; i <= n; i++)
    {
        /* code */
        for (int j = 0; j <= n; j++)
        {
            /* code */
            if (i == 0 || j == 0)
            {
                /* code */
                dp[i][j] = 0;
            }
            else if (i > j)
            {
                dp[i][j] = dp[i - 1][j];
            }
            else
            {
                dp[i][j] = max(dp[i - 1][j], price[i] + dp[i][j - i]);
            }
        }
    }
    cout << "Maximum Profit: " << dp[n][n] << endl;

    cout << "Cuts taken: ";
    int i = n, j = n;
    while (i > 0 && j > 0)
    {
        /* code */
        if (dp[i][j] != dp[i - 1][j])
        {
            cout << i << " ";
            j -= i;
        }
        i--;
    }
}