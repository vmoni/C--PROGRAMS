#include <iostream>
#include<fstream>

using namespace std;

int main()
{
{
ofstream file("data.txt",ios::app);
string line="added data\n added data\nadded data\n";
file<<line;
file.close();
}
}
