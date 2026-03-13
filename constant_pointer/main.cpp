#include <iostream>

using namespace std;

int main()
{
 int x=10;
 const int *p=&x;
 int *q=const_cast<int*>(p);
 cout<<"the old value is "<<*q<<endl;
 *q=40;
 cout<<"the new value is "<<*q<<endl;

}
