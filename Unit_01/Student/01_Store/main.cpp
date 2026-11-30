#include <iostream>
#include <string>
using namespace std;
int main()
{
    int studentRoll[5];
    cout << "Enter Roll Numbers of 5 students:\n";
    for (int i = 0; i < 5; i++)
    {
        cin >> studentRoll[i];
    }
    cout << "\nStudent Roll Numbers:\n";
    for (int i = 0; i < 5; i++)
    {
        cout << studentRoll[i] << endl;
    }
    return 0;
}
