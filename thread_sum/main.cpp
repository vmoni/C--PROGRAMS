#include <iostream>
#include<ctime>
#include<pthread.h>
long long sum1=0;
long long sum2=0;
using namespace std;
#define MAX 100000000

void* task1(void *arg)//SUM 1 + 5000000
{
  for(long long i=0;i<MAX/2;i++ )
  {
      sum1+=i;//sum1+sum1+i;
  }
  return NULL;
}
void* task2(void *arg)// 5000000 + 100000000
{
  for(long long i=MAX/2;i<MAX;i++ )
  {
      sum2+=i;//sum1+sum1+i;
  }
  return NULL;
}

int main()
{
    pthread_t t1,t2;
    clock_t start,end_c;
    start=clock();//starting clock
    pthread_create(&t1,NULL,task1,NULL);//THREADNAME,attribute,function ,function arguments
    pthread_create(&t2,NULL,task2,NULL);
    pthread_join(t1,NULL);//SYNCHRONISE TASK1
    pthread_join(t2,NULL);
    long long sum= sum1+sum2;
    end_c=clock();
    double time_taken=double(end_c-start);
    cout<<"the sum is "<<sum<<endl;
    cout<<"the time taken is "<<time_taken<<endl;

}
