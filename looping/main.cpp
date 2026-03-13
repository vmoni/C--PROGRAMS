#include <iostream>
#include <cstdlib>//rand() srand()

using namespace std;

int main()
{
int i=0,j=0;

srand(time(0));
int num=rand();
cout<<"the random number is "<<num<<"\n";


while(i<3)
{
   cout<<"while:"<<i<<"\n";
   i++;

}

do{
    cout<<"do while:"<<j<<"\n";
    j++;
}while(j<3);
}
