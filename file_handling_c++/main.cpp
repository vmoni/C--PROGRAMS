#include <iostream>
#include<fstream>

using namespace std;

int main()
{
ifstream file("data.txt",ios::in);
string line;
if(!file)
{
    cout<<"file not found\n"
    return 0;
}
while(getline(file,line))
{
    cout<<line<<endl;
}
file.close();
}
