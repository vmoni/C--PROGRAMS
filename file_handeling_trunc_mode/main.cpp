#include <fstream>
#include <iostream>
using namespace std;

int main()
{
  fstream file("da.txt",ios::in |ios::out | ios::trunc);
  string l;
  file<<"fresh data\n";
  file.seekg(0);
  while(getline(file,l))
  {
      cout<<l;
  }
  file.close();
}
