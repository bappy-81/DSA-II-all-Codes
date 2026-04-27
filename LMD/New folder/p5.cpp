//Problem Statement:
//Suppose you have an array of size n, and you are asked to consider k number of subsequent
//values from the array each time.
//Your objective is to find the maximum multiplication value of those k elements.
//Input:
//Size of the array n, number of elements to consider k
//n space-separated integers representing the array
//Output:
//Print the maximum multiplication value among all k-element groups
//Test Case:
//Input:
//6 3
//5 2 3 -6 14 9
//Output:
//30
//Explanation:
//Subarrays of size 3:
//(5, 2, 3) = 30
//(2, 3, -6) = -36
//(3, -6, 14) = -252
//(-6, 14, 9) = -756
//→ Maximum = 30
#include <iostream>
using namespace std;
int main() {
int n, k;
cin >> n >> k;
int arr[100];
for (int i = 0; i < n; i++) {
cin >> arr[i];
}
int maxMul = -1000000;
for (int i = 0; i <= n - k; i++) {
int mul = 1;
for (int j = 0; j < k; j++) {
mul *= arr[i + j];
}
if (mul > maxMul) {
maxMul = mul;
}
}
cout << maxMul << endl;
return 0;
}
