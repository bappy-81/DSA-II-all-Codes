#include <bits/stdc++.h>
using namespace std;

// function for Pascal's Triangle
void printPascal(int n)
{
    for (int row = 1; row <= n; row++)
    {
        for (int i = n; i > row; i--)
        {
            cout << " ";
        }
        // nC0 = 1
        int c = 1;
        for (int i = 1; i <= row; i++)
        {

            // The first value in a row is always 1
            cout << " " << c;
            c = c * (row - i) / i;
        }
        cout << endl;
    }
}

int main()
{
    int n = 5;
    printPascal(n);
    return 0;
}