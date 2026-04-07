#include<iostream>
using namespace std;
int main()
{
    char buffer[10];
    cout<<"Enter text: ";
    cin.getline(buffer,10); //Limits input size
    cout<<"You entered:"<<buffer<<endl;
    return 0;

}
