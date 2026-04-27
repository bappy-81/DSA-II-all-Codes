#include <iostream>
using namespace std;
int main()
{
    int n, k;
    cin >> n ;
    cin>>k;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int maxMul = -1000;
    for (int i = 0; i < n-k; i++)
    {
        int mul = arr[i];
        for (int j = 1; j < k; j++)
        {
            mul = mul-arr[i + j];
        }
        if (mul > maxMul)
        {
            maxMul = mul;
        }
    }
    cout << maxMul << endl;
    return 0;
}
