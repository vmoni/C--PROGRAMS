#include <iostream>

using namespace std;

int main()
{
   int x=5;
   char c='a';
   bool d=x;
   //implicit conversion
   int result=x+c;
   cout<<"the result  "<<result
        <<" the bool value is "<<d<<endl;
   //explicit conversion-->c
   float a=3.14;
   char n='A';
   int y=(int)n;
   cout<<"the explicit data "<<y<<endl;
      //explicit conversion-->c
   float m=3.14;
   char o='A';
   int p=static_cast<int>(o);
   cout<<"the explicit using c++ data "<<p<<endl;



}
