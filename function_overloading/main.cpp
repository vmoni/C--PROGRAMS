#include <iostream>

using namespace std;
template<typename T>
void add(T a,T b)
{
    T c=a+b;
    cout<<"the result is "<<c<<endl;
}
int main()
{
  add(3.4,3.4);//explict float
  add<int>(3,3);//implicit int
}
