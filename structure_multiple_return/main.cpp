#include <iostream>

using namespace std;

struct MinMax{
int mi;
int ma;
int avg;
};
MinMax f_minmax(int n[],int s)
{
    MinMax result;
    result.mi=n[0];//minimum
    result.ma=n[0];//maximum
    for(int i=0;i<s;i++)
    {
        if(n[i]<result.mi)
        {
            result.mi=n[i];
        }
        if(n[i]>result.ma)
        {
            result.ma=n[i];
        }
    }
    result.avg=((result.ma+result.mi)/2);
    return result;
}
int main()
{
int n[5]={29,31,0,2,5};
MinMax value;
value=f_minmax(n,5);
cout<<"the minimum element in the array is "<<value.mi<<endl;
cout<<"the maximum element in the array is "<<value.ma<<endl;
cout<<"the average of the array is "<<value.avg<<endl;
}
