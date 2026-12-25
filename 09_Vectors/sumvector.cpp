#include <iostream>
#include <vector>
using namespace std;
int main (){
    int n;
    cin>>n;
    int sum=0;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
        sum = sum + v[i];
    }
    
    cout<<"sum : "<<sum<<endl;
}