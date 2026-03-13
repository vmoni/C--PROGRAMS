#include <iostream>
#include<stdexcept>

using namespace std;
void fun3()
{
   int x=30;
   throw runtime_error("failure in fun3");
}

void fun2()
{
    int b=70;
    fun3();
}
void fun1()
{
    int y=20;
    fun2();
}
int main()
{
try{
int z=10;
fun1();
}
catch(const exception& a)
{

   cout<<"caught exception is "<<a.what()<<endl;
}
}
