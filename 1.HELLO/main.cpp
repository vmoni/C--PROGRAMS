#include<iostream>
#include <limits>
using namespace std;
int main()
{
//+,-,,/,*
cout<<"5+2="<<5+2<<endl;
cout<<"5-2="<<5-2<<endl;
cout<<"5*2="<<5*2<<endl;
cout<<"5/2="<<5.0/2<<endl;
//++,--
int a=5;
cout<<"5++="<<a++<<endl;
cout<<"5--="<<a--<<endl;
cout<<"++5="<<++a<<endl;
cout<<"--5="<<--a<<endl;
//&&,||.!

//<,>,<=,>=,!=
int b=7,c=8;
cout<<"they are  "<<(a!=b || a==c )<<"  equal"<<endl;
//+=,-=,*=,/=
a += 7;
cout<<"a+7= "<<a<<endl;

}
