#include<iostream>
using namespace std;
int main ()
{
    string input;
    cin>>input;
    if(input=="//")
    {
        cout<<"single line";
    }
    else if(input=="//")
    {
        cout<<"multi line command"<<endl;
    }
    else {
        cout<<"no command"<<endl;
    }
    return 0;
}
