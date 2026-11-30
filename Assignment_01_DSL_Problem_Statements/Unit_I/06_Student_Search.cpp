#include <iostream>
#include <string>
using namespace std;
int main(){
    int roll[5], key; bool found=false;
    cout<<"Enter 5 Student IDs and search key:\n";
    for(int i=0;i<5;i++) cin>>roll[i];
    cin>>key;
    for(int i=0;i<5;i++) if(roll[i]==key) found=true;
    cout<<(found?"Student Found!":"Student Not Found!")<<endl;
}
