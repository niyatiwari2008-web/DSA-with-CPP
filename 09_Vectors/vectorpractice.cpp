#include <iostream>
#include <vector>
using namespace std;
int main (){
    vector<int>v={10,20,30,40};
    v.push_back(50);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
    cout<<v.size()<<endl;
}