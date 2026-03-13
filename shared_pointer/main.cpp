#include <iostream>
#include<memory>

using namespace std;

int main()
{
  shared_ptr<int> p=make_shared<int>(5);
  cout<<"count of the pointer is "<<p.use_count()<<" to value "<<*p<<endl;
  shared_ptr<int>p1=p;
      //cout<<"count of the pointer is "<<p.use_count()<<" to value "<<*p<<endl;


  //cout<<"count of the pointer is "<<p.use_count()<<" to value "<<*p<<endl;
    shared_ptr<int>p2=p;
    cout<<"count of the pointer is "<<p.use_count()<<" to value "<<*p<<endl;

//  cout<<"value in *p1 is"<<*p1<<endl;
  //cout<<"value in *p2 is"<<*p2<<endl;
//  delete p2;

}
