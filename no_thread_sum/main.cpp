#include <iostream>
#include<ctime>

using namespace std;
#define MAX 100000000

int main()
{
long long sum=0,i;
clock_t start,end_c;
start=clock();//5s
for(i=0;i<MAX;i++)
{
    sum +=i;//sum=sum+i
}
end_c=clock();//65s
double time_taken=double(end_c-start);//end=start
cout<<"the sum value "<<sum<<endl;
cout<<"the execution time is "<<time_taken<<endl;
}
