//Problem Statement:
//You have an array of size n and a number k.
//For every k-length subsequent subarray, calculate the result of subtracting each element from the
//previous one.
//Your goal is to find the maximum of those subtraction values.
//> Note: No negative values in the array. Order of subtraction must follow the array order (like
//a[0]-a[1]-a[2]...).
//Input Format:
//Size of the array (n), length of subarray (k)
//n space-separated integers in the array.
//Output Format:
//Print the maximum subtraction result among all k-length consecutive subarrays.
//Test Case 1:
//Input
//6 3
//5 2 3 6 14 9
//Output
//0
//Test Case 2:
//Input
//6 2
//10 20 30 10 20 30
//Output -10
#include <iostream>
using namespace std;
int main() {
int n, k;
cin >> n >> k;
int arr[100];
for (int i = 0; i < n; i++) {
cin >> arr[i];
}
int maxSub = -100000;
for (int i = 0; i <= n - k; i++) {
int result = arr[i];
for (int j = 1; j < k; j++) {
result -= arr[i + j];
}
if (result > maxSub) {
maxSub = result;
}
}
cout << maxSub << endl;
return 0;
}
