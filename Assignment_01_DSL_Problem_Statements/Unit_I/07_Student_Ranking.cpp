#include <iostream>
#include <string>
using namespace std;
int main(){
    int score[5];
    cout<<"Enter 5 Marks:\n";
    for(int i=0;i<5;i++) cin>>score[i];
    for(int i=0;i<4;i++)
        for(int j=0;j<4-i;j++)
            if(score[j]<score[j+1]){
                int temp=score[j]; score[j]=score[j+1]; score[j+1]=temp;
            }
    cout<<"Sorted Marks: ";
    for(int i=0;i<5;i++) cout<<score[i]<<" ";
    cout<<endl;
}
