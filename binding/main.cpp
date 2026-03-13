#include <iostream>

using namespace std;
class Base{
public:
    void show(){
    cout<<"this is base class"<<endl;}
    void show(int a){
    cout<<"this is base class"<<"a is "<<a<<endl;}

    };

class derived:public Base
    {
   public:
    void show(){
    cout<<"this is derived class"<<endl;}

    };
int main()
{
    Base b;
    b.show();
    b.show(4);
    derived d;
    d.show();

}
