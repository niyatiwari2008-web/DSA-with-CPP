#include <iostream>
using namespace std;
int greatest(int a,int b){
    if(a>b){
        return a;
    }
    else {
        return  b;
    }
}
int main (){
    int result = greatest (10,9);
    cout<<result;
    return 0;
}