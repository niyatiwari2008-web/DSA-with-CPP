#include <iostream>
using namespace std;
void greet(){
    cout<<"hey"<<endl;
    greet();
}
int main(){
    greet();

}//this is known as recursion