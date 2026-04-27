//Problem Statement:
//In a 400-metre race, N participants finished the race in X1 to XN seconds respectively (all values
//are distinct).
//You need to find the average speeds (in m/s) of:
//Champion (1st place → least time)
//1st Runner-up (2nd place → second least time)
//2nd Runner-up (3rd place → third least time)
//Input Format:
//An integer N representing number of participants
//A line with N space-separated integers → the time (in seconds) taken by each participant
//Output Format:
//Print the average speeds (in m/s) of Champion, 1st Runner-up, and 2nd Runner-up (in this order)
//Speeds must be printed with 2 decimal places
//Constraints:
//3 ≤ N ≤ 100
//1 ≤ Xi ≤ 100
//All times are distinct
//Test Cases:
//Input:
//
//5
//10 12 8 15 9
//Output:
//
//50.00
//44.44
//40.00
//
//Input:
//
//6
//20 25 18 30 22 17
//Output:
//
//23.53
//22.22
//20.00
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
cin >> n;
int time[100];
for (int i = 0; i < n; i++) {
cin >> time[i];
}
// Sort the time array using simple bubble sort
for (int i = 0; i < n - 1; i++) {
for (int j = i + 1; j < n; j++) {
if (time[i] > time[j]) {
int temp = time[i];
time[i] = time[j];
time[j] = temp;
}
}
}
// Calculate average speeds
float speed1 = 400.0 / time[0]; // Champion
float speed2 = 400.0 / time[1]; // 1st Runner-up
float speed3 = 400.0 / time[2]; // 2nd Runner-up
cout << fixed << setprecision(2);
cout << speed1 << endl;
cout << speed2 << endl;
cout << speed3 << endl;
return 0;
}
