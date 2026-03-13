#include <iostream>
#include <utility>
using namespace std;

int main()
{
 pair<int,float>p1(23,9.5);
 pair<int,float>p2;
 p2=make_pair(23,19.5);
 auto p3=make_pair(true,'d');
 pair<bool,char>p4(p3);
 cout<<"before swap"<<endl;
 cout<<"the direct "<<p1.first<<" "<<p1.second<<endl;
 cout<<"the make_pair "<<p2.first<<" "<<p2.second<<endl;
 p1.swap(p2);
 cout<<"after swap"<<endl;
 cout<<"the direct "<<p1.first<<" "<<p1.second<<endl;
 cout<<"the make_pair "<<p2.first<<" "<<p2.second<<endl;
  cout<<"the boolean value  "<<(p1>p2)<<endl;
 /*cout<<"the auto "<<p3.first<<" "<<p3.second<<endl;
 cout<<"the copy "<<p4.first<<" "<<p4.second<<endl;*/
}
