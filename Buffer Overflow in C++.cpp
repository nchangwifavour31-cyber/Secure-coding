#include<iostream>
using namespace std;
int main()
{
    char buffer[10];
    cout<<"Enter text: ";
    cin>>buffer; //No bounds checking
    cout<<"You entered: "<<buffer<<endl;
    return 0;
}
