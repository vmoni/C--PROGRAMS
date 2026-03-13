#include <iostream>
#include<exception>

using namespace std;

int main()
{
int a,b,c;
cin>>a;
cin>>b;
try{
if(b==0){
    throw "Divide by Zero is not possible";
}
c=a/b;
cout<<"the result is "<<c<<endl;
}
catch(const char* msg)
{
    cout<<"the exception is"<<msg<<endl;
}
cout<<"the program goes on"<<endl;
}

