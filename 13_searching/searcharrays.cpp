#include <iostream>
using namespace std;
int main (){
    int a[5];
    int i,elem;

    cout<<"enter the element to be searched:"<<endl;
    cin>>elem;

    cout<<"enter the array elements:"<<endl;
    for(i=0;i<5;i++){
        cin>>a[i];
    }

    for(i=0;i<5;i++){
        if(a[i] == elem){
            cout<<"element searched is:"<<i;
            break;
        }
    }

}