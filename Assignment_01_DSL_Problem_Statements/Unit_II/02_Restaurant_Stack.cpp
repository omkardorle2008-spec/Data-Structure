#include <iostream>
#include <string>
using namespace std;
int main(){
    int records[5], top=-1;
    cout<<"Enter 5 numbers:\n";
    for(int i=0;i<5;i++) cin>>records[++top];
    while(top>=0) cout<<"Cancelled order: "<<records[top--]<<endl;
}
