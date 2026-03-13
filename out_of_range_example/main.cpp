#include <iostream>
#include<stdexcept>

using namespace std;

int main()
{
try{
    int a[3]={10,20,30};
    int index;
    cout<<"give the index to ascess"<<endl;
    cin>>index;
    if(index>=3)
    {

       try{
           if(index>10)
           {
               throw out_of_range("index is greater 10");
           }
       }
       catch(const out_of_range& a){
            cout<<"the inner catch error is "<<a.what()<<endl;
        }
               throw out_of_range("index exceded");
       }
    cout<<"the value is "<<a[index]<<endl;
}
catch(const out_of_range& a)
{
    cout<<"the range error is "<<a.what()<<endl;
}
catch(const runtime_error& a)
{
    cout<<"the runtime error is "<<a.what()<<endl;
}
}

