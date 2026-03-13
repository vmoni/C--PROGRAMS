#include <iostream>
#include<fstream>

using namespace std;

int main()
{
 ofstream file("data.bin",ios::binary);
 {
     int x=1200;
     file.write((char *)&x,sizeof(x));
     file.close();
 }
}
