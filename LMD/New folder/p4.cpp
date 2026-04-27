//Problem Statement:
//Suppose you have an array of size n, and you are asked to consider k number of subsequent
//values from the array each time.
//Your objective is to find the SUM of k subsequent elements that is closest to a given value x.
//Input:
//Size of the array n, number of elements to consider k, target value x
//n space-separated integers representing the array values
//Output:
//Print the sum of k elements that is closest to target value x
//Test Case:
//Input:
//6 3 10
//5 2 3 -6 14 9
//Output:
//11
//Explanation:
//Subarrays of size 3:
//(5,2,3) = 10
//(2,3,-6) = -1
//(3,-6,14) = 11
//(-6,14,9) = 17
//→ Closest to 10 = 11
#include <iostream>
using namespace std;
int absolute(int x) {
if (x < 0) return -x;
return x;
}
int main() {
int n, k, x;
cin >> n >> k >> x;
int a[100];
for (int i = 0; i < n; i++) {
cin >> a[i];
}
int closestSum = 0;
int minDiff = 100000;
for (int i = 0; i <= n - k; i++) {
int sum = 0;
for (int j = 0; j < k; j++) {
sum += a[i + j];
}
int diff = absolute(sum - x);
if (diff < minDiff) {
minDiff = diff;
closestSum = sum;
}
}
cout << closestSum << endl;
return 0;
}
