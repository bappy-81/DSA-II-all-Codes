// Given a small array of exam scores for a class of students, write a program to find the index of the student
// with the highest score. Display both the highest score and its position in the array.

#include <iostream>
using namespace std;
int main()
{
    int examScore[] = {111, 2, 500, 2, 9, 8, 47, 2, 6, 7, 110};
    int size = sizeof(examScore) / sizeof(examScore[0]);

    int pos = 0;
    int highScore = examScore[0];

    for (int i = 0; i < size; i++)
    {
        if (highScore < examScore[i])
        {
            highScore = examScore[i];
            pos = i;
        }
    }

    cout << "High Score : " << highScore << " Position : " << pos << endl;
    return 0;
}