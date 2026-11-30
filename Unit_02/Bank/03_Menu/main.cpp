#include <iostream>
#include <string>
using namespace std;
int main()
{
    int queue[10];
    int front = 0;
    int rear = 0;
    int option;
    do
    {
        cout << "\n\n===== BANK TOKEN SYSTEM =====";
        cout << "\n1. Issue Token";
        cout << "\n2. Display Tokens";
        cout << "\n3. Serve Customer";
        cout << "\n4. Exit";
        cout << "\nEnter your option: ";
        cin >> option;
        // Issue Token
        if (option == 1)
        {
            cout << "\nEnter Token Number: ";
            cin >> queue[rear];
            rear++;
            cout << "Token Issued!";
        }
        // Display Tokens
        else if (option == 2)
        {
            cout << "\n===== WAITING CUSTOMERS =====\n";
            for (int i = front; i < rear; i++)
            {
                cout << "Token: " << queue[i] << endl;
            }
        }
        // Serve Customer
        else if (option == 3)
        {
            if (front < rear)
            {
                cout << "\nServing Token: " << queue[front];
                front++;
            }
            else
            {
                cout << "\nNo customers waiting!";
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
