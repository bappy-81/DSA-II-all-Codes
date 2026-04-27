//Problem Statement:
//Suppose you have an array of size n.
//Your task is to find the smallest difference between any two numbers of the array and print it.
//Input:
//Size of the array n
//n space-separated integers representing the array values
//Output:
//Print the smallest difference between any two numbers
//Test Case:
//Input:
//6
//4 9 3 0 5 7
//Output:
//1
//Explanation:
//After sorting: [0, 3, 4, 5, 7, 9]
//Differences: 3, 1, 1, 2, 2 → Minimum = 1
#include <iostream>
using namespace std;
void sortArray(int arr[], int n) {
// Simple selection sort
for (int i = 0; i < n - 1; i++) {
int minPos = i;
for (int j = i + 1; j < n; j++) {
if (arr[j] < arr[minPos]) {
minPos = j;
}
}
// Swap
int temp = arr[i];
arr[i] = arr[minPos];
arr[minPos] = temp;
}
}
int main() {
int n;
cin >> n;
int arr[100];
for (int i = 0; i < n; i++) {
cin >> arr[i];
}
sortArray(arr, n);
int minDiff = 100000;
for (int i = 1; i < n; i++) {
int diff = arr[i] - arr[i - 1];
if (diff < minDiff) {
minDiff = diff;
}
}
cout << minDiff << endl;
return 0;
}
