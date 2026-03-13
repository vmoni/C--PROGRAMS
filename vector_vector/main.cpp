#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main()
{
vector<vector<int>> v;
v.push_back({0,1,2});
v.push_back({1,2});
v.push_back({1,2,5,6,7,8});
int s=v.size();
for(int i=0;i<s;i++)
{
    for(vector<int>::iterator it=v[i].begin();it!=v[i].end();it++)
    {
        cout<<*it<<" ";
    }
    cout<<endl;
}
}
