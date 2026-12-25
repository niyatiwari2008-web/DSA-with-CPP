#include <iostream>
#include <vector>
using namespace std;
int main (){
 vector<int> v = {2,4,6};
 v.push_back(8);
 v.push_back(10);

 cout<<v.size()<<endl;
 cout<<v[3]<<endl;
}