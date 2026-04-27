//Problem Statement:
//Suppose you have an array of size n, and you are asked to consider k number of subsequent
//values (subarrays of size k) from the array each time.
//Your objective is to find the maximum number of odd values in any such subarray.
//Input:
//Size of the array n, Number of elements to consider k
//Values of each index position in the array
//Output:
//Print the result, which is the maximum number of odd values in any k-subarray
//Test Case:
//Input:
//6 3
//5 1 3 6 14 9
//Output:
//3
//Explanation:
//Subarrays of size 3:
//(5, 1, 3) → 3 odd numbers
//(1, 3, 6) → 2 odd numbers
//(3, 6, 14) → 1 odd
//(6, 14, 9) → 1 odd
//Maximum odd count = 3
#include <iostream>
using namespace std;
int main() {
int n, k;
cin >> n >> k;
int a[100];
for (int i = 0; i < n; i++) {
cin >> a[i];
}
int maxOdd = 0;
for (int i = 0; i <= n - k; i++) {
int count = 0;
for (int j = 0; j < k; j++) {
if (a[i + j] % 2 != 0) {
count++;
}
}
if (count > maxOdd) {
maxOdd = count;
}
}
cout << maxOdd << endl;
return 0;
}
