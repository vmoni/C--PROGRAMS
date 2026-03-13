#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main()
{
  vector<pair<int,int>>v={{1,2},{3,7},{5,4}};
  int sum=0;
  int s=v.size();
  for(auto n : v)
  {
      sum +=n.second;
  }
  cout<<"the sum is "<<sum;
}
