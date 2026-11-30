#include <iostream>
#include <string>
using namespace std;
struct Patient{
    int code; string name; int age; string illness;
    Patient *next, *hashNext;
};
const int SIZE=10;
Patient* head=NULL;
Patient* buckets[SIZE]={NULL};
int hashIndex(int key){return (key%SIZE+SIZE)%SIZE;}
Patient* find(int key){
    Patient* node=buckets[hashIndex(key)];
    while(node && node->code!=key) node=node->hashNext;
    return node;
}
void readDetails(Patient* node){
    cout<<"Enter name, age and condition:\n";
    getline(cin>>ws,node->name); cin>>node->age; getline(cin>>ws,node->illness);
}
void show(Patient* node){
    cout<<node->code<<" | "<<node->name<<" | Age: "<<node->age<<" | Condition: "<<node->illness<<endl;
}
void addRecord(int key){
    if(find(key)){cout<<"Duplicate ID\n";return;}
    Patient* node=new Patient; node->code=key; readDetails(node);
    node->next=head; head=node;
    int slot=hashIndex(key); node->hashNext=buckets[slot]; buckets[slot]=node;
    cout<<"Patient added\n";
}
void removeRecord(int key){
    Patient* node=find(key);
    if(!node){cout<<"Not found\n";return;}
    Patient** link=&head;
    while(*link!=node) link=&((*link)->next);
    *link=node->next;
    link=&buckets[hashIndex(key)];
    while(*link!=node) link=&((*link)->hashNext);
    *link=node->hashNext; delete node;
    cout<<"Patient removed\n";
}
int main(){
    int option,key;
    cout<<"Hospital: 1.Add 2.Search 3.Remove 4.Display 5.Exit\n";
    while(cout<<"Choice: " && cin>>option && option!=5){
        if(option==1){cout<<"Enter ID: ";cin>>key;addRecord(key);}
        else if(option==2){cout<<"Search ID: ";cin>>key; Patient* node=find(key); if(node) show(node); else cout<<"Not found\n";}
        
        else if(option==3){cout<<"Remove ID: ";cin>>key;removeRecord(key);}
        else if(option==4){for(Patient* node=head;node;node=node->next) show(node);}
        else cout<<"Invalid choice\n";
    }
    while(head){Patient* old=head;head=head->next;delete old;}
    cout<<"Exited\n";
}
