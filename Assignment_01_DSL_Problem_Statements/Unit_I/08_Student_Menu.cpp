#include <iostream>
#include <string>
using namespace std;
int main(){
    int ids[10], count=0, choice, key; int marks[10];
    cout<<"Student Management: 1.Add 2.Display 3.Search 4.Exit\n";
    while(cout<<"Choice: " && cin>>choice && choice!=4){
        if(choice==1){
            if(count==10){cout<<"Storage full!\n"; continue;}
            cout<<"Enter ID and marks: "; cin>>ids[count] >>marks[count];
            count++; cout<<"Added!\n";
        }else if(choice==2){
            for(int i=0;i<count;i++) cout<<ids[i]<<" Marks: "<<marks[i]<<endl;
        }else if(choice==3){
            cout<<"Search ID: "; cin>>key; bool found=false;
            for(int i=0;i<count;i++) if(ids[i]==key){found=true; cout<<"Marks: "<<marks[i]<<endl;}
            cout<<(found?"Student Found!":"Student Not Found!")<<endl;
        }else cout<<"Invalid choice!\n";
    }
    cout<<"Goodbye!\n";
}
