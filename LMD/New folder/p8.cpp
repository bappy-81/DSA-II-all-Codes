//Problem Statement:
//You have a sorted array of size n. You want to insert a new value x into this array, but you don’t
//know the correct index to keep the array sorted.
//Your task is to find the index position where x should be inserted using binary search.
//Input Format:
//Size of the array (n), New value to insert (x)
//The next line contains n space-separated sorted integers.
//Output Format:
//Print the index where x should be inserted to maintain sorting.
//Test Case 1:
//Input
//6 4
//2 6 7 9 10 13
//Output
//1
//Test Case 2:
//Input
//5 20
//10 12 14 16 18
//Output
//5
#include <iostream>
using namespace std;
int main() {
int n, x;
cin >> n >> x;
int arr[100];
for (int i = 0; i < n; i++) {
cin >> arr[i];
}
int low = 0, high = n, mid, position = n;
while (low < high) {
mid = (low + high) / 2;
if (arr[mid] < x) {
low = mid + 1;
} else {
high = mid;
}
}
cout << low << endl;
return 0;
}
