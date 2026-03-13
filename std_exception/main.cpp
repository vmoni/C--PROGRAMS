#include <iostream>
#include<exception>
#include<stdexcept>

using namespace std;

int main()
{
try{
invalid_argument a("invalid type ");
throw a;
}
catch(const logic_error& e)
{
    cout<<"the exception is from logic error  "<<e.what()<<endl;
}
catch(const exception& e)
{
    cout<<"the exception is from base"<<e.what()<<endl;
}
}
