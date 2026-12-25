#include <iostream>
using namespace std;
int main (){
    int a[10] = {12,34,56,35,67};
    int i,largest = a[0];
    for(i=1;i<5;i++){
        if(a[i]>largest){
            largest = a[i];
        }
    }
    cout<<largest<<endl;
}