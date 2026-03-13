#include <iostream>
#include<fstream>

using namespace std;

int main()
{
  fstream file("da.txt",ios::in | ios::app);
  file<<"append\n";
  file.seekg(0);
  string l;
  while(getline(file,l))
  {
      cout<<l;
  }
  file.close();
}
