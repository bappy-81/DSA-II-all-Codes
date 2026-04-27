//Problem Statement:
//Suppose, in a class there are n students and all have the same weight of 60kg, but heights are
//different.
//You are given the heights in meters for each student in an array.
//Your task is to find the highest and second highest height-weight-ratio where:
//height-weight-ratio = weight / height
//Input:
//Size of the array n
//n float values representing the heights of each student (in meters)
//Output:
//Print the highest and second highest height-weight-ratio values
//Test Case:
//Input:
//4
//1.7 1.6 1.75 1.15
//Output:
//52.17 50.00
//Explanation:
//height-weight-ratios = 35.29, 37.5, 34.28, 52.17
//→ Highest = 52.17, 2nd Highest = 50.00
#include <iostream>
#include <iomanip>
using namespace std;
int main() {
int n;
cin >> n;
float height[100];
float weight = 60;
for (int i = 0; i < n; i++) {
cin >> height[i];
}
float highest = 0, secondHighest = 0;
for (int i = 0; i < n; i++) {
float ratio = weight / height[i];
if (ratio > highest) {
secondHighest = highest;
highest = ratio;
} else if (ratio > secondHighest) {
secondHighest = ratio;
}
}
cout << fixed << setprecision(2);
cout << highest << " " << secondHighest << endl;
return 0;
}
