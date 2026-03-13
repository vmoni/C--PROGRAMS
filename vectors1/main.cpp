#include <iostream>
#include<vector>

using namespace std;

int main()
{
  vector<int>v1={1,5,4,3,2};
  //fill(v1.begin(),v1.end(),10);
  //int value;


 /* for(int i=0;i<5;i++)
  {

      cout<<"enter the number"<<i<<endl;
      cin>>value;
      v1.push_back(value);
  }*/

  v1[3]=77;
  v1.at(0)=105;
  vector<int>::iterator it;

    for(it=v1.begin();it != v1.end();it++)
  {

      cout<<"the number in "<<*it<<endl;
  }
  v1.push_back(25);
  v1.resize(25);



  cout<<"out of size of  vector "<<v1.size()<<endl;
  cout<<"out of capacity of  vector "<<v1.capacity()<<endl;
}
