
#include <iostream>
#include "functions.h"
using namespace std;

int main(){
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    cout<<"Add: "<<add(a,b)<<endl;
    cout<<"Sub: "<<subb(a,b)<<endl;
    cout<<"Mul: "<<mul(a,b)<<endl;
    cout<<"Div: "<<divide(a,b)<<endl;
    return 0;
}
