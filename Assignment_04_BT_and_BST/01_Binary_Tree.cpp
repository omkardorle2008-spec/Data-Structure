#include <iostream>
#include <string>
using namespace std;
struct Folder{string name; Folder *left,*right;};
Folder* createFolder(string name){return new Folder{name,NULL,NULL};}
void preorder(Folder* node){
    if(!node) return;
    cout<<node->name<<" "; preorder(node->left); preorder(node->right);
}
bool searchFolder(Folder* node,string key){
    if(!node) return false;
    return node->name==key || searchFolder(node->left,key) || searchFolder(node->right,key);
}
void clear(Folder* node){if(node){clear(node->left);clear(node->right);delete node;}}
int main(){
    Folder* root=createFolder("College");
    root->left=createFolder("Semester1"); root->right=createFolder("Projects");
    root->left->left=createFolder("Physics"); root->left->right=createFolder("DS");
    cout<<"Preorder: "; preorder(root); cout<<endl;
    cout<<"Search DS: "<<(searchFolder(root,"DS")?"Found":"Not found")<<endl;
    cout<<"Search Music: "<<(searchFolder(root,"Music")?"Found":"Not found")<<endl;
    clear(root);
}
