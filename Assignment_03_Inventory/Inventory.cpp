#include <iostream>
#include <string>
using namespace std;
struct Product{
    int code; string name; double price; int quantity;
    Product *next, *hashNext;
};
const int SIZE=10;
Product* head=NULL;
Product* buckets[SIZE]={NULL};
int hashIndex(int key){return (key%SIZE+SIZE)%SIZE;}
Product* find(int key){
    Product* node=buckets[hashIndex(key)];
    while(node && node->code!=key) node=node->hashNext;
    return node;
}
void readDetails(Product* node){
    cout<<"Enter name, price and quantity:\n";
    getline(cin>>ws,node->name); cin>>node->price>>node->quantity;
}
void show(Product* node){
    cout<<node->code<<" | "<<node->name<<" | Price: "<<node->price<<" | Qty: "<<node->quantity<<endl;
}
void addRecord(int key){
    if(find(key)){cout<<"Duplicate ID\n";return;}
    Product* node=new Product; node->code=key; readDetails(node);
    node->next=head; head=node;
    int slot=hashIndex(key); node->hashNext=buckets[slot]; buckets[slot]=node;
    cout<<"Product added\n";
}
void removeRecord(int key){
    Product* node=find(key);
    if(!node){cout<<"Not found\n";return;}
    Product** link=&head;
    while(*link!=node) link=&((*link)->next);
    *link=node->next;
    link=&buckets[hashIndex(key)];
    while(*link!=node) link=&((*link)->hashNext);
    *link=node->hashNext; delete node;
    cout<<"Product removed\n";
}
int main(){
    int option,key;
    cout<<"Inventory: 1.Add 2.Search 3.Update 4.Remove 5.Display 6.Exit\n";
    while(cout<<"Choice: " && cin>>option && option!=6){
        if(option==1){cout<<"Enter ID: ";cin>>key;addRecord(key);}
        else if(option==2){cout<<"Search ID: ";cin>>key; Product* node=find(key); if(node) show(node); else cout<<"Not found\n";}
        else if(option==3){
            cout<<"ID to update: "; cin>>key; Product* node=find(key);
            if(node){readDetails(node); cout<<"Product updated\n";} else cout<<"Not found\n";
        }
        else if(option==4){cout<<"Remove ID: ";cin>>key;removeRecord(key);}
        else if(option==5){for(Product* node=head;node;node=node->next) show(node);}
        else cout<<"Invalid choice\n";
    }
    while(head){Product* old=head;head=head->next;delete old;}
    cout<<"Exited\n";
}
