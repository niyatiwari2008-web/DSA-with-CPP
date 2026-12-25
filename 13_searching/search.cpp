#include <iostream>
using namespace std;
int main (){
    int a[6] = {10,20,30,40,50,60};
    int i;
    int target = 40;

    for(i=0;i<6;i++){
        if(a[i] == target){
            cout<<"element found at:"<<i<<endl;
            break;
        }
    }
    return 0;
}