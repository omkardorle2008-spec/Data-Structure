#include <iostream>
#include <string>
using namespace std;
int main()
{
    int bookIDs[5];
    cout << "Enter 5 Book IDs:\n";
    for (int i = 0; i < 5; i++)
    {
        cin >> bookIDs[i];
    }
    // Sorting
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4 - i; j++)
        {
            if (bookIDs[j] > bookIDs[j + 1])
            {
                int currentItem = bookIDs[j];
                bookIDs[j] = bookIDs[j + 1];
                bookIDs[j + 1] = currentItem;
            }
        }
    }
    cout << "\nBooks after sorting:\n";
    for (int i = 0; i < 5; i++)
    {
        cout << bookIDs[i] << " ";
    }
    return 0;
}
