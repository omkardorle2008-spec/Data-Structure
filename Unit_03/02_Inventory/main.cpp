#include <iostream>
#include <string>
#include <limits>
using namespace std;
struct Product
{
    int id;
    string name;
    float price;
    int quantity;
    Product* next;      // Linked List pointer
    Product* hashNext;  // Hash Table pointer
};
Product* head = NULL;
const int SIZE = 10;
Product* buckets[SIZE] = {NULL};
// Hash Function
int bucketIndex(int id)
{
    return (id % SIZE + SIZE) % SIZE;
}
// Add New Product
void addProduct()
{
    Product* p = new Product;
    cout << "Enter Product ID: ";
    cin >> p->id;
    int index = bucketIndex(p->id);
    // Check for duplicate Product ID
    Product* currentItem = buckets[index];
    while (currentItem != NULL)
    {
        if (currentItem->id == p->id)
        {
            cout << "Product ID already exists!\n";
            delete p;
            return;
        }
        currentItem = currentItem->hashNext;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Product Name: ";
    getline(cin, p->name);
    cout << "Enter Product Price: ";
    cin >> p->price;
    cout << "Enter Available Quantity: ";
    cin >> p->quantity;
    // Insert into Linked List
    p->next = head;
    head = p;
    // Insert into Hash Table using Chaining
    p->hashNext = buckets[index];
    buckets[index] = p;
    cout << "Product added successfully!\n";
}
// Search Product
void searchProduct()
{
    int id;
    cout << "Enter Product ID to search: ";
    cin >> id;
    int index = bucketIndex(id);
    Product* currentItem = buckets[index];
    while (currentItem != NULL)
    {
        if (currentItem->id == id)
        {
            cout << "\nProduct Found!\n";
            cout << "Product ID: " << currentItem->id << endl;
            cout << "Product Name: " << currentItem->name << endl;
            cout << "Price: " << currentItem->price << endl;
            cout << "Quantity: " << currentItem->quantity << endl;
            return;
        }
        currentItem = currentItem->hashNext;
    }
    cout << "Product not found!\n";
}
// Update Product
void updateProduct()
{
    int id;
    cout << "Enter Product ID to update: ";
    cin >> id;
    int index = bucketIndex(id);
    Product* currentItem = buckets[index];
    while (currentItem != NULL)
    {
        if (currentItem->id == id)
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Enter New Product Name: ";
            getline(cin, currentItem->name);
            cout << "Enter New Price: ";
            cin >> currentItem->price;
            cout << "Enter New Quantity: ";
            cin >> currentItem->quantity;
            cout << "Product updated successfully!\n";
            return;
        }
        currentItem = currentItem->hashNext;
    }
    cout << "Product not found!\n";
}
// Remove Product
void removeProduct()
{
    int id;
    cout << "Enter Product ID to remove: ";
    cin >> id;
    // Find product in the Linked List
    Product* current = head;
    Product* previous = NULL;
    while (current != NULL && current->id != id)
    {
        previous = current;
        current = current->next;
    }
    if (current == NULL)
    {
        cout << "Product not found!\n";
        return;
    }
    // Remove from Linked List
    if (previous == NULL)
        head = current->next;
    else
        previous->next = current->next;
    // Remove from Hash Table
    int index = bucketIndex(id);
    Product* hCurrent = buckets[index];
    Product* hPrevious = NULL;
    while (hCurrent != NULL && hCurrent->id != id)
    {
        hPrevious = hCurrent;
        hCurrent = hCurrent->hashNext;
    }
    if (hCurrent != NULL)
    {
        if (hPrevious == NULL)
            buckets[index] = hCurrent->hashNext;
        else
            hPrevious->hashNext = hCurrent->hashNext;
    }
    delete current;
    cout << "Product removed successfully!\n";
}
// Display All Products
void displayProducts()
{
    Product* currentItem = head;
    if (currentItem == NULL)
    {
        cout << "No products available.\n";
        return;
    }
    cout << "\n--- All Products ---\n";
    while (currentItem != NULL)
    {
        cout << "\nProduct ID: " << currentItem->id << endl;
        cout << "Product Name: " << currentItem->name << endl;
        cout << "Price: " << currentItem->price << endl;
        cout << "Quantity: " << currentItem->quantity << endl;
        currentItem = currentItem->next;
    }
}
// Main Function
int main()
{
    int option;
    do
    {
        cout << "\n--- E-Commerce Inventory System ---\n";
        cout << "1. Add Product\n";
        cout << "2. Search Product\n";
        cout << "3. Update Product\n";
        cout << "4. Remove Product\n";
        cout << "5. Display All Products\n";
        cout << "6. Exit\n";
        cout << "Enter your option: ";
        cin >> option;
        switch (option)
        {
            case 1:
                addProduct();
                break;
            case 2:
                searchProduct();
                break;
            case 3:
                updateProduct();
                break;
            case 4:
                removeProduct();
                break;
            case 5:
                displayProducts();
                break;
            case 6:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid option!\n";
        }
    } while (option != 6);
    return 0;
}
