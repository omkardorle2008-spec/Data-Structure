#include <iostream>
#include <string>
#include <limits>
using namespace std;
struct Patient
{
    int id;
    string name;
    int age;
    string disease;
    Patient* next;      // Linked List pointer
    Patient* hashNext;  // Hash Table pointer
};
Patient* head = NULL;
const int SIZE = 10;
Patient* buckets[SIZE] = {NULL};
int bucketIndex(int id)
{
    return (id % SIZE + SIZE) % SIZE;
}
void registerPatient()
{
    Patient* p = new Patient;
    cout << "Enter Patient ID: ";
    cin >> p->id;
    // Check for duplicate ID
    int index = bucketIndex(p->id);
    Patient* currentItem = buckets[index];
    while (currentItem != NULL)
    {
        if (currentItem->id == p->id)
        {
            cout << "Patient ID already exists!\n";
            delete p;
            return;
        }
        currentItem = currentItem->hashNext;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Patient Name: ";
    getline(cin, p->name);
    cout << "Enter Age: ";
    cin >> p->age;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Disease: ";
    getline(cin, p->disease);
    // Insert into Linked List
    p->next = head;
    head = p;
    // Insert into Hash Table using Chaining
    p->hashNext = buckets[index];
    buckets[index] = p;
    cout << "Patient registered successfully!\n";
}
void searchPatient()
{
    int id;
    cout << "Enter Patient ID to search: ";
    cin >> id;
    int index = bucketIndex(id);
    Patient* currentItem = buckets[index];
    while (currentItem != NULL)
    {
        if (currentItem->id == id)
        {
            cout << "\nPatient Found!\n";
            cout << "ID: " << currentItem->id << endl;
            cout << "Name: " << currentItem->name << endl;
            cout << "Age: " << currentItem->age << endl;
            cout << "Disease: " << currentItem->disease << endl;
            return;
        }
        currentItem = currentItem->hashNext;
    }
    cout << "Patient not found!\n";
}
void displayPatients()
{
    Patient* currentItem = head;
    if (currentItem == NULL)
    {
        cout << "No patient records available.\n";
        return;
    }
    cout << "\n--- All Patient Records ---\n";
    while (currentItem != NULL)
    {
        cout << "\nPatient ID: " << currentItem->id << endl;
        cout << "Name: " << currentItem->name << endl;
        cout << "Age: " << currentItem->age << endl;
        cout << "Disease: " << currentItem->disease << endl;
        currentItem = currentItem->next;
    }
}
int main()
{
    int option;
    do
    {
        cout << "\n--- Hospital Management System ---\n";
        cout << "1. Register Patient\n";
        cout << "2. Search Patient\n";
        cout << "3. Display All Patients\n";
        cout << "4. Exit\n";
        cout << "Enter your option: ";
        cin >> option;
        switch (option)
        {
            case 1:
                registerPatient();
                break;
            case 2:
                searchPatient();
                break;
            case 3:
                displayPatients();
                break;
            case 4:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid option!\n";
        }
    } while (option != 4);
    return 0;
}
