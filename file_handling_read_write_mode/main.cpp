#include <iostream>
#include<fstream>

using namespace std;

int main()
{
fstream file("da.txt",ios::in | ios::out);
if(!file)
{
    cout<<"file missing\n";
    return 0;
}
//string l;
//getline(file,l);
//cout<<l;
file<<"i am new \n here is good \n";//i am new
                                    //here is good
file.seekg(0);
string l;
while(getline(file,l))
{
    cout<<l;
}
file.close();
}
