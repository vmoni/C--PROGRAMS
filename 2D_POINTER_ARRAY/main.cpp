#include <iostream>

using namespace std;

int main()
{
    int r,c;
    cout<<"enter the rows and columns:"<<endl;
    cin>>r>>c;
    int **t = new int*[r];
    for(int i=0;i<r;i++)
    {
        t[i]=new int[c];
    }
     for(int i=0;i<r;i++)
     {
         for(int j=0;j<c;j++)
         {
             cout<<"t["<<i<<"]["<<j<<"]:";
             cin>>t[i][j];
         }
     }
       for(int i=0;i<r;i++)
     {
         for(int j=0;j<c;j++)
         {
             cout<<t[i][j]<<" ";
         }
         cout<<endl;
     }

     for(int i=0;i<r;i++)
     {
         delete[] t[i];
     }
     delete[] t;
     t=nullptr;

     cout<<"i am trying to print after deletion "<<endl;
      for(int i=0;i<r;i++)
     {
         for(int j=0;j<c;j++)
         {
             cout<<t[i][j]<<" ";
         }
         cout<<endl;
     }


}
