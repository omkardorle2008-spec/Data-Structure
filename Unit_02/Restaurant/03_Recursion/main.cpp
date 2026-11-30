#include <iostream>
#include <string>
using namespace std;
void menu()
{
    int option;
    cout << "\n\n===== RESTAURANT MENU =====";
    cout << "\n1. Pizza";
    cout << "\n2. Burger";
    cout << "\n3. Pasta";
    cout << "\n4. Exit";
    cout << "\nEnter your option: ";
    cin >> option;
    if (option == 1)
    {
        cout << "You selected Pizza.";
        menu();
    }
    else if (option == 2)
    {
        cout << "You selected Burger.";
        menu();
    }
    else if (option == 3)
    {
        cout << "You selected Pasta.";
        menu();
    }
    else if (option == 4)
    {
        cout << "\nThank you!";
    }
    else
    {
        cout << "\nInvalid option!";
        menu();
    }
}
int main()
{
    menu();
    return 0;
}
