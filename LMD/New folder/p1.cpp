//Suppose you have an array of size n. You are asked to count the number of PEAK elements in
//the array.
//A PEAK element is one that has a greater value than both of its adjacent elements.
//If a PEAK element is at index i, then:
//Arr[i] > Arr[i - 1] and Arr[i] > Arr[i + 1]
//Input:
//Size of the array n
//Values of each index position in the array
//Output:
//Print the result, which is the number of peak elements
//Test Case:
//Input:
//6
//2 6 5 9 7 1
//Output:
//2
//Explanation:
//PEAK at index 1: 6 > 2 and 6 > 5
//PEAK at index 3: 9 > 5 and 9 > 7
//So total 2 peaks.
#include <iostream>
using namespace std;
int main() {
int n;
cin >> n;
int a[100]; // Maximum array size assumed to be 100
for (int i = 0; i < n; i++) {
cin >> a[i];
}
int peakCount = 0;
for (int i = 1; i < n - 1; i++) {
if (a[i] > a[i - 1] && a[i] > a[i + 1]) {
peakCount++;
}
}
cout << peakCount << endl;
return 0;
}
