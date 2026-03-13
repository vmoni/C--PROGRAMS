#include <iostream>

using namespace std;
class Base{
    public:
        int a;
        virtual ~Base(){
        }
    };
class Derived:public Base
    {
    public:
        int b;
    };


int main()
{
 Base* ptr=new Derived;
 Derived* d= dynamic_cast<Derived*>(ptr);
d->

//cout<<"the data is "<<x<<endl;
}
