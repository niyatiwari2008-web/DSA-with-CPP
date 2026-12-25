#include <iostream>
#include <string>
using namespace std;
int main ()
{
    string s = "madam";
    int i;
    string rev = "";
    for (i=0;i<5;i++){
        rev = s[i]+rev;
    }
    if (s==rev){
        cout<<"palindrome"<<endl;
    } else {
        cout<<"not a palindrome"<<endl;
    }
}