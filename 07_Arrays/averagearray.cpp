#include <iostream>
using namespace std;
int main (){
    int arr[5];
    for (int i=0;i<5;i++){
        cin>>arr[i];
    }
    int sum = 0;
    for(int i=0;i<5;i++){
        sum = sum + arr[i];
    }
    cout<<"the sum of the numbers is:"<<sum <<endl;
    double average;
    average = (double)sum / 5;
    cout<<"the average of the numbersis"<<average<<endl;
}