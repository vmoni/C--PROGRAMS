#include <iostream>
#include<fstream>

using namespace std;

int main()
{
ofstream file("data.txt",ios::out);
string line="data\n data\n  data\n";
file<<line;
file.close();
}
