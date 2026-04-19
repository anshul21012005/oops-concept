#include<iostream>
#include<string>
using namespace std;
class teacher{
    public:
    string name;
    string depr;
    string sub;
 
 void setsalary(double s){
    salary=s;
}

double getsalary() {
    return salary;
}
private:
 double salary;

};
int main (){
teacher t1;
t1.name="anshul";
t1.depr="computer science";
t1.sub="c++";
t1.setsalary(50000);

teacher t2;
t2.name ="kabir";
t2.depr ="mathematics";
t2.sub ="algebra";
t2.setsalary(10000);

cout<<"name:"<<t1.name<<endl;
cout<<"department:"<<t1.depr<<endl;
cout<<"subject:"<<t1.sub<<endl;
cout<<"salary:"<< t1.getsalary() << endl;

cout<<"name:"<<t2.name<<endl;
cout<<"department:"<<t2.depr<<endl;
cout<<"subject:"<<t2.sub<<endl;
cout << "salary: " << t2.getsalary() << endl;
}