#include<iostream>
#include<string>
using namespace std;
class phone{
public:
int camera;
int storage;
int ram;
int processor;

private:
double price;
};
int main()
{
phone p1;
p1.camera=12; 
p1.storage=256; 
p1.ram=8; 
p1.processor=730; 

phone p2;
p2.camera=48;
p2.storage=512;
p2.ram=16; 
p2.processor=830;


cout<<"camera:"<<p1.camera<<endl;
cout<<"storage:"<<p1.storage<<endl;
cout<<"ram:"<<p1.ram<<endl;
cout<<"processor:"<<p1.processor<<endl;

cout<<"camera:"<<p2.camera<<endl;
cout<<"storage:"<<p2.storage<<endl;
cout<<"ram:"<<p2.ram<<endl;
cout<<"processor:"<<p2.processor<<endl;
}
