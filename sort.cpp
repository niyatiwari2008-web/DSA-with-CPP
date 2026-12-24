#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main (){
    vector<int>v={1,5,3,4,2};
    sort(v.begin(),v.end());// sort sorts the num into asc order
    for (int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}