#include <iostream>
#include <string>
using namespace std;
int main()
{
    int studentRoll[5];
    int targetRoll;
    cout << "Enter Roll Numbers of 5 students:\n";
    for (int i = 0; i < 5; i++)
    {
        cin >> studentRoll[i];
    }
    cout << "\nEnter Roll Number to search: ";
    cin >> targetRoll;
    bool found = false;
    for (int i = 0; i < 5; i++)
    {
        if (studentRoll[i] == targetRoll)
        {
            found = true;
        }
    }
    if (found)
    {
        cout << "Student Found!";
    }
    else
    {
        cout << "Student Not Found!";
    }
    return 0;
}
