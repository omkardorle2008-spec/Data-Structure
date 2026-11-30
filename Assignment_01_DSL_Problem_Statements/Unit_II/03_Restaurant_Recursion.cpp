#include <iostream>
#include <string>
using namespace std;
void menu(){
    int option;
    cout<<"1.Sandwich 2.Noodles 3.Rice 4.Exit\nChoice: ";
    if(!(cin>>option)||option==4){cout<<"Thank you!\n"; return;}
    if(option==1) cout<<"Sandwich selected\n";
    else if(option==2) cout<<"Noodles selected\n";
    else if(option==3) cout<<"Rice selected\n";
    else cout<<"Invalid choice\n";
    menu();
}
int main(){menu();}
