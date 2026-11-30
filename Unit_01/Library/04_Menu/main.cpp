#include <iostream>
#include <string>
using namespace std;
int main()
{
    int bookIDs[10];
    int n = 0;
    int option;
    int targetID;
    do
    {
        cout << "\n\n===== SMART LIBRARY =====";
        cout << "\n1. Add Book";
        cout << "\n2. Display Books";
        cout << "\n3. Search Book";
        cout << "\n4. Exit";
        cout << "\nEnter your option: ";
        cin >> option;
        if (option == 1)
        {
            cout << "Enter Book ID: ";
            cin >> bookIDs[n];
            n++;
            cout << "Book Added!";
        }
        else if (option == 2)
        {
            cout << "\nBooks in Library:\n";
            for (int i = 0; i < n; i++)
            {
                cout << bookIDs[i] << endl;
            }
        }
        else if (option == 3)
        {
            cout << "Enter Book ID to search: ";
            cin >> targetID;
            bool found = false;
            for (int i = 0; i < n; i++)
            {
                if (bookIDs[i] == targetID)
                {
                    found = true;
                }
            }
            if (found)
            {
                cout << "Book Found!";
            }
            else
            {
                cout << "Book Not Found!";
            }
        }
        else if (option == 4)
        {
            cout << "Thank you!";
        }
        else
        {
            cout << "Invalid Choice!";
        }
    } while (option != 4);
    return 0;
}
