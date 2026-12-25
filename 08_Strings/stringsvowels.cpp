#include <iostream>
#include <string>
using namespace std;
int main (){
    string s = "hello";
    int i;
    for ( i = 0; i<=5; i++){
        if(s[i] =='a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u') 
        {
            cout<<s[i]<<" vowels"<<endl;
        }
    } 
    
}