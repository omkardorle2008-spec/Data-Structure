#include <iostream>
#include <string>
using namespace std;
int main(){
    int bookId[5];
    cout<<"Enter 5 Book IDs:\n";
    for(int i=0;i<5;i++) cin>>bookId[i];
    for(int i=0;i<4;i++)
        for(int j=0;j<4-i;j++)
            if(bookId[j]>bookId[j+1]){
                int temp=bookId[j]; bookId[j]=bookId[j+1]; bookId[j+1]=temp;
            }
    cout<<"Sorted Book IDs: ";
    for(int i=0;i<5;i++) cout<<bookId[i]<<" ";
    cout<<endl;
}
