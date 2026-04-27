//You are given a list of employee names in a company. Write a program that asks the user to enter a name
//and checks whether that employee exists in the list using linear search. Print an appropriate message if
//the employee is found or not.
#include <iostream>
using namespace std;

int main()
{
    string names[] = {"bap py", "bappy2", "bappy23", "bappy3", "bappy4", "bappy5", "bappy6"};

    string name;
    cout<<"Enter a Name: "<<endl;
    getline(cin, name);

    int flug = -1;
    for (int i = 0; i < 8; i++)
    {
        if (name == names[i])
        {
            flug = i;
            break;
        }
    }

    if (flug != -1)
    {
        cout << name << " found in index : " << flug << endl;
    }
    else
    {
        cout << "Not found" << endl;
    }

    return 0;
}
