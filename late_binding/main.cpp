#include <iostream>

using namespace std;
class Base{
public:
     virtual void show()=0;
};

class Derived:public Base
    {
   public:
    void show(){
    cout<<"this is derived class"<<endl;}

    };
class Derived2:public Base
    {
   public:
    void show(){
    cout<<"this is derived class"<<endl;}

    };
int main()
{
Base *p;
Derived2 d;
p=&d;
p->show();

}
