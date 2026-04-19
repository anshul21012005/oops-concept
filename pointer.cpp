#include<iostream>
using namespace std;
int main(){
    int a=3;
    int*b =&a;
    cout<<"the value of a is : " <<&a<<endl;
    cout<<"the address of &a is : "<<b<<endl;
    cout<<"the value at address of b:"<<*b<<endl;
}

// pointer is an datatype which address of anthore variable....
// &a(adress of opreator)
// *b(value of opreator)