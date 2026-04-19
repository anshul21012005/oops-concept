#include<iostream>
#include<string>
using namespace std;
class teacher{
    
    public:
    string name;
    string depr;
    string sub;

//parameterised 
 teacher(string n, string s , string d){
    name=n;
    sub=s;
    depr=d;
 }

 void setsalary(double s){
    salary=s; 
}
double getsalary() {
    return salary;
}
    void getinfo(){
    cout <<name<<name<<endl;
    cout <<sub<<sub<<endl;
    cout <<depr<<depr<<endl;
}

private:
 double salary;
 

 };

int main (){
teacher t1("anshul", "c++", "cs");
t1.getinfo();
return 0;
}

