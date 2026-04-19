#include<iostream>
using namespace std;
class person{
    public:
    string name;  

    person (){
        cout << "non parameterized"<<endl;
    }

    person(string name){
        this->name=name;
        cout << "hello i am parameterized"<<endl;
    }
};
int main(){
    person p1("anshul ji gour") ;
    return 0;
}