#include <iostream>
#include <string>
using namespace std;
int main(){
    int tokens[10], front=0,rear=0,count=0,option;
    cout<<"Bank Token: 1.Issue 2.Display 3.Serve 4.Exit\n";
    while(cout<<"Choice: " && cin>>option && option!=4){
        if(option==1){
            if(count==10){cout<<"Queue full!\n"; continue;}
            cout<<"Token: "; cin>>tokens[rear]; rear=(rear+1)%10; count++;
        }else if(option==2){
            for(int i=0;i<count;i++) cout<<tokens[(front+i)%10]<<" ";
            cout<<endl;
        }else if(option==3){
            if(count==0) cout<<"No customers waiting!\n";
            else{cout<<"Serving token: "<<tokens[front]<<endl; front=(front+1)%10; count--;}
        }else cout<<"Invalid choice!\n";
    }
    cout<<"Thank you!\n";
}
