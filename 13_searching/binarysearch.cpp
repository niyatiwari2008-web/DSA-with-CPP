#include <iostream>
using namespace std;
int main (){
    int a[5] = {1,2,3,4,5};
    int low = 0; 
    int high = 4;
    int target = 3;

    while(low<=high){
        int mid = (low+high)/2;

        if(a[mid] == target){
            cout<<"elements found at:"<<mid;
            break;
        }
          else if(a[mid]<target){
            low = mid+1;
          }
          else {
            high = mid-1;
          }
    }
    return 0;
}