#include<iostream>
using namespace std;
class anshul{
    public:
    string clg;
    string degree;
    string city;

    anshul(string clg , string degree , string city)
    {
    this->clg = clg;
    this->degree = degree;
    this->city = city;
}
};
class pawan: public anshul
{
    public:
    string gav;
    string colony;

    pawan(string clg , string degree , string city ,string gav , string colony) :anshul(clg,degree,city)
    {
        this->gav=gav;
        this->colony=colony;
    }
     void getinfo(){
 cout<< "clg : "<<clg<<endl;
 cout<< "degree: "<<degree<<endl;
 cout<< "city:"<<city<<endl;
 cout<< "gav : "<<gav<<endl;
 cout<< "colony :"<<colony<<endl;
}
};
int main() {
    pawan p1("svvv","btech","ujjain","runija","vasantvihar");
    p1.getinfo();
    return 0;
}