#include <iostream>

using namespace std;

int main()
{
int x=65;//4 bytes//0 0 6 5
char *c=reinterpret_cast<char*>(&x);
cout<<"x=="<<x<<endl;
cout<<"c=="<<*c<<endl;
}
