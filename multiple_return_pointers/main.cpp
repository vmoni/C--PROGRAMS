#include <iostream>

using namespace std;
/*int min_f(int n[],int s)
{
   int mi=n[0];
   for(int i=0;i<s;i++)
   {
       if(n[i]<mi)
       {
           mi=n[i];
       }
   }
 return mi;
}
int max_f(int n[],int s)
{
    int ma=n[0];
       for(int i=0;i<s;i++)
   {
       if(n[i]>ma)
       {
           ma=n[i];
       }
   }
 return ma;
}*/
void min_max(int n[],int s,int *mi,int *ma)
{
    cout<<"the address of min "<<&mi<<"the address of max "<<&ma<<" in min_max funcion "<<endl;
 for(int i=0;i<s;i++)
   {
       if(n[i]< *mi)
        {
           *mi=n[i];
       }
       if(n[i]>*ma)
        {
           *ma=n[i];
       }
   }
}
int main()
{
  int a[5]={29,2,0,1,5};
  int mi = a[0];
  int ma=a[0];
  min_max(a,5,&mi,&ma);
  cout<<"the address of min "<<&mi<<"the address of max "<<&ma<<" in main "<<endl;
  cout<<"the minimum element in array is "<<mi<<endl;
  cout<<"the maximum element in array is "<<ma<<endl;
}
