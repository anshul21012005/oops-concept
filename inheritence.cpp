#include<iostream>
using namespace std;
class person
{
    public:
    string name;
    int age;
    
    person(){
        cout <<"hello i am parent constructor" <<endl;
    }
};
class student : public person
{
    public:
    int rollno;

    student (){
        cout <<"hello i am child constructor" <<endl;
    }
    void getinfo(){
 cout<< "name : "<<name<<endl;
 cout<< "age : "<<age<<endl;
 cout<< "rollno :"<<rollno<<endl;
}
};

int main(){
    student s1;
    s1.name="anshul";
    s1.age=20;
    s1.rollno=10999;

    s1.getinfo();
    return 0;
}