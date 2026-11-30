#include <iostream>
#include <string>
using namespace std;
int main()
{
    int studentRoll[10];
    int marks[10];
    int n = 0;
    int option;
    int targetRoll;
    do
    {
        cout << "\n\n===== STUDENT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Search Student";
        cout << "\n4. Exit";
        cout << "\nEnter your option: ";
        cin >> option;
        // Add Student
        if (option == 1)
        {
            cout << "\nEnter Roll Number: ";
            cin >> studentRoll[n];
            cout << "Enter Marks: ";
            cin >> marks[n];
            n++;
            cout << "Student Added!";
        }
        // Display Students
        else if (option == 2)
        {
            cout << "\n===== STUDENT RECORDS =====\n";
            for (int i = 0; i < n; i++)
            {
                cout << "Roll Number: " << studentRoll[i];
                cout << "  Marks: " << marks[i] << endl;
            }
        }
        // Search Student
        else if (option == 3)
        {
            cout << "\nEnter Roll Number to search: ";
            cin >> targetRoll;
            bool found = false;
            for (int i = 0; i < n; i++)
            {
                if (studentRoll[i] == targetRoll)
                {
                    cout << "\nStudent Found!";
                    cout << "\nRoll Number: " << studentRoll[i];
                    cout << "\nMarks: " << marks[i];
                    found = true;
                }
            }
            if (!found)
            {
                cout << "\nStudent Not Found!";
            }
        }
        // Exit
        else if (option == 4)
        {
            cout << "\nThank you!";
        }
        else
        {
            cout << "\nInvalid Choice!";
        }
    } while (option != 4);
    return 0;
}
