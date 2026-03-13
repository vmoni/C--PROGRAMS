#include <iostream>

using namespace std;
int sum()
{
    int a,b;
    cout<<"enter a and b"<<endl;
    cin>>a>>b;
    return (a+b);
}
int sub()
{
    int a,b;
    cout<<"enter a and b"<<endl;
    cin>>a>>b;
    return (a-b);
}
int mul()
{
    int a,b;
    cout<<"enter a and b"<<endl;
    cin>>a>>b;
    return (a*b);
}
int div()
{
    int a,b;
    cout<<"enter a and b"<<endl;
    cin>>a>>b;
    return (a/b);
}
int main()
{
    int (*p[])(void)={sum,sub,mul,div};
    int c,d;
    cout<<"enter the choice"<<endl;
    cin>>c;
    d=p[c]();
    cout<<"the result is "<<d;
    return 0;
}
