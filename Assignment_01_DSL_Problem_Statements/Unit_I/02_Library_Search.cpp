#include <iostream>
#include <string>
using namespace std;
int main(){
    int bookId[5], key; bool found=false;
    cout<<"Enter 5 Book IDs and search key:\n";
    for(int i=0;i<5;i++) cin>>bookId[i];
    cin>>key;
    for(int i=0;i<5;i++) if(bookId[i]==key) found=true;
    cout<<(found?"Book Found!":"Book Not Found!")<<endl;
}
