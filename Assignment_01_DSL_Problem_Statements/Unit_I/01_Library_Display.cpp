#include <iostream>
#include <string>
using namespace std;
int main(){
    int bookId[3]; string title[3];
    cout<<"Enter 3 book IDs and titles:\n";
    for(int i=0;i<3;i++) cin>>bookId[i]>>title[i];
    cout<<"Library books:\n";
    for(int i=0;i<3;i++) cout<<bookId[i]<<" - "<<title[i]<<endl;
}
