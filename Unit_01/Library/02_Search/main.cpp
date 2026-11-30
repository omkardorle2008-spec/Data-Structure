#include <iostream>
#include <string>
using namespace std;
int main()
{
    int bookIDs[5];
    int targetID;
    cout << "Enter 5 Book IDs:\n";
    for (int i = 0; i < 5; i++)
    {
        cin >> bookIDs[i];
    }
    cout << "\nEnter Book ID to search: ";
    cin >> targetID;
    for (int i = 0; i < 5; i++)
    {
        if (bookIDs[i] == targetID)
        {
            cout << "Book Found!";
            return 0;
        }
    }
    cout << "Book Not Found!";
    return 0;
}
