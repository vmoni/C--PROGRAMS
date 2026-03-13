#include <iostream>
#include<memory>
using namespace std;

int main()
{
 unique_ptr<int> p=make_unique<int>(5);//
 cout<<"value in *p "<<*p<<endl;
 unique_ptr<int> p1=move(p);//ownership
 cout<<"value in *p1 "<<*p1<<endl;
 cout<<"after p1 has the ownership value in *p "<<*p<<endl;
 /*delete p1;
 cout<<"after freeing the memory "<<endl;
  cout<<"value in *p "<<*p<<endl;
  cout<<"value in *p1 "<<*p1<<endl;*/

}
