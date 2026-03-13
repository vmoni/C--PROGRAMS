#include <iostream>

using namespace std;

int main()
{
  int s;
  cout<<"the size of the array is "<< endl;
  cin>>s;
  //int arr[s];
  int *arr=new int[s];
  for(int i=0;i<s;i++)
  {

    cout<<"arr["<<i<<"] : ";
    cin>>arr[i];
  }
    for(int i=0;i<s;i++)
  {

    cout<<"arr["<<i<<"] : "<<arr[i]<<" ";
  }
  delete[]arr;
  arr=NULL;
}
