#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main()
{
vector<int> v[3];
v[0].push_back(45);
v[0].push_back(5);
v[1].push_back(0);
v[2].push_back(77);
v[2].push_back(6);
v[2].push_back(888);
v[2].push_back(79);

for(int i=0;i<3;i++)
{
    int s =v[i].size();
    for(int j=0;j<s;j++)
    {
        cout<<v[i][j]<<" ";
    }
    cout<<endl;
}

}
