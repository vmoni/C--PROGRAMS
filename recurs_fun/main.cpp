#include <iostream>

using namespace std;
bool poftwo(int n)
{
    if(n==1)
        return true;
    if(n%2!=0 || n<0)
        return false;
  cout<<"running poftwo("<<n/2<<")"<<endl;
  return  poftwo(n/2);
}
bool bof(int n)
{
    if(n>0 && ((n & (n-1))==0))
       return true;
    else
        return false;

}


int main()
{
    int n;
    bool result,b;
    cout << "Enter the number" << endl;
    cin>>n;
    result=poftwo(n);
    b=bof(n);
    if(result)
    {
      cout << "the number " << n<<" is a power of two"<< endl;
    }else{
        {
      cout << "the number " << n<<" is not a power of two"<< endl;
    }
    if(b)
    {
      cout << "the number " << n<<" is a power of two"<< endl;
    }else{
      cout << "the number " << n<<" is not a power of two"<< endl;
    }

    }
    return 0;
}
