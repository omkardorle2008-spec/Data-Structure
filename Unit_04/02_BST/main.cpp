#include <iostream>
#include <string>
using namespace std;
struct File
{
    string name;
    File *left, *right;
};
File* insert(File* root, string name)
{
    if (root == NULL)
    {
        File* currentItem = new File;
        currentItem->name = name;
        currentItem->left = currentItem->right = NULL;
        return currentItem;
    }
    if (name < root->name)
        root->left = insert(root->left, name);
    else if (name > root->name)
        root->right = insert(root->right, name);
    return root;
}
void display(File* root)
{
    if (root == NULL)
        return;
    display(root->left);
    cout << root->name << " ";
    display(root->right);
}
void search(File* root, string key)
{
    if (root == NULL)
    {
        cout << "File not found!";
        return;
    }
    if (root->name == key)
        cout << "File found!";
    else if (key < root->name)
        search(root->left, key);
    else
        search(root->right, key);
}
int main()
{
    File* root = NULL;
    root = insert(root, "Tutorial");
    root = insert(root, "Algorithms");
    root = insert(root, "Physics");
    root = insert(root, "Revision");
    cout << "Files in Alphabetical Order: ";
    display(root);
    cout << "\n\nSearching for Physics: ";
    search(root, "Physics");
    return 0;
}
