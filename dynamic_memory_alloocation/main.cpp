#include <iostream>
#include<stdlib.h>
using namespace std;

int main()
{
  int *p;
  int a=19;
  p=(int*)calloc(3 , sizeof(int));
  for(int i=0;i<3;i++)
  {
      p[i]=a++;
  }
  for(int i=0;i<3;i++)
  {
     cout<<p[i]<<endl;
  }
  p=(int*)realloc(p,6*sizeof(int));
for(int i=3;i<6;i++)
  {
      p[i]=a++;
  }
  cout<<"the reallocated memory after increase is \n";
   for(int i=0;i<6;i++)
  {
      cout<<p[i]<<endl;
  }
 p=(int*)realloc(p,4*sizeof(int));
  cout<<"the reallocated memory after decrease is \n";
   for(int i=0;i<4;i++)
  {
      cout<<p[i]<<endl;
  }
  free(p);
  p=NULL;
  //cout<<"the value in p is"<<*p<<endl;

  int *s=new int[3]{1,2,3};
  for(int i=0;i<3;i++)
  {
      cout<<s[i]<<endl;

  }
  delete[]s;

}
