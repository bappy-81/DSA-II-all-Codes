#include <iostream>
using namespace std;
int main()
{
    int n, x;
    cout<<"Enter the size of the array:"<<endl;
    cin >> n;
    int arr[n];
    cout<<"Enter array element sorted: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout<<"Enter new value"<<endl;
    cin>>x;
    int low = 0, high = n, mid, pos = n;
    while (low < high)
    {
        mid = (low + high) / 2;
        if (arr[mid] < x)
        {
            low = mid + 1;
        }
        else
        {
            high = mid;
        }
    }

    cout<<"Index No:"<<endl;
    cout << low << endl;

}
