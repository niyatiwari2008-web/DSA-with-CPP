#include <iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the value of n:"<<endl;
    cin>>n;
    int m;
    cout<<"enter the value m:"<<endl;
    cin>>m;
    for ( int i = 1; i<=n; i++){
        for( int i = 1; i<=m; i++){
            cout<<"*"<<endl;
        }
    }
}