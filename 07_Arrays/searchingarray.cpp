#include <iostream>
using namespace std;
int main (){
    int arr[5];
    for (int i=0;i<5;i++){
        cin>>arr[i];
    }
    int target;
    cin>>target;
    for (int i=0;i<5;i++){
        if(arr[i]==target){
            cout<<"number found"<<endl;
            break;}
    }
}