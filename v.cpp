#include<iostream>
using namespace std;
bool isNum(string S)
{
    for (int i=0; i<S.length();i++)
    {
        if (S[i]<48 || S[i]>57 )
    {

    return false ;
    }
    else {
        return true;
    }
}
}
 int main ()
 {
     string input;
     cout<< "enter input"<<endl;
     cin>>input;

     if (isNum(input))
     {
         cout<<"numeric"<<endl;
     }
     else
     {
         cout<<"not numeric"<<endl;
     }
     return 0;
 }


