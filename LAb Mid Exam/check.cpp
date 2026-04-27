#include <iostream>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int maxSub = INT_MIN;
    for (int i = 0; i <= n - k; i++)
    {
        int sub = arr[i];
        for (int j = 1; j < k; j++)
        {
            sub -= arr[i + j];
        }
        if (sub > maxSub)
        {
            maxSub = sub;
        }
    }

    cout << maxSub << endl;
    return 0;
}
