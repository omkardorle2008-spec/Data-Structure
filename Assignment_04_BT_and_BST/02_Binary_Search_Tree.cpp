#include <iostream>
#include <string>
using namespace std;
struct File{string name; File *left,*right;};
File* insert(File* node,string name){
    if(!node) return new File{name,NULL,NULL};
    if(name<node->name) node->left=insert(node->left,name);
    else if(name>node->name) node->right=insert(node->right,name);
    return node;
}
void inorder(File* node){if(node){inorder(node->left);cout<<node->name<<" ";inorder(node->right);}}
bool search(File* node,string key){
    if(!node) return false;
    if(key==node->name) return true;
    return key<node->name?search(node->left,key):search(node->right,key);
}
void clear(File* node){if(node){clear(node->left);clear(node->right);delete node;}}
int main(){
    File* root=NULL;
    root=insert(root,"Physics");root=insert(root,"Algorithms");
    root=insert(root,"Python");root=insert(root,"Maths");
    cout<<"Alphabetical files: ";inorder(root);cout<<endl;
    cout<<"Search Maths: "<<(search(root,"Maths")?"Found":"Not found")<<endl;
    cout<<"Search Music: "<<(search(root,"Music")?"Found":"Not found")<<endl;
    clear(root);
}
