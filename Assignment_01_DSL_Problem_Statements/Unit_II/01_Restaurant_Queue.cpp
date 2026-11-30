#include <iostream>
#include <string>
using namespace std;
int main(){
    int records[5], front=0,rear=0;
    cout<<"Enter 5 numbers:\n";
    for(int i=0;i<5;i++) cin>>records[rear++];
    while(front<rear) cout<<"Order: "<<records[front++]<<endl;
}
