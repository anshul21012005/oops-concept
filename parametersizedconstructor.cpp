#include<iostream>
using namespace std;
class person {
    public:
    string name;
    int age;

};
class student : public person
{
    public:
    int rollno;

    void getinfo(){
        cout <<"name"<<name<<endl;
         cout <<"age"<<age<<endl;
          cout <<"rollno"<<rollno<<endl;
    }
};

int main(){
student s1("anshul","20","rollno");
s1.getinfo();
return 0;
}
