#include <iostream>

using namespace std;
class Student{
public:
    mutable int marks;
    int roll;
    string name;
      Student(int marks,int roll,string name)
      {
          this->marks=marks;
          this->roll=roll;
          this->name=name;
      }
      //DEFAULT CONSTRUCTOR
      Student()
      {
          this->marks=0;
          this->roll=0;
          this->name="NA";
      }
      Student getvalue()
      {
          marks++;
          //roll++;
          cout<<"the name : "<<name<<endl;
          cout<<"the roll no : "<<roll<<endl;
          cout<<"the marks : "<<marks<<endl;
          return *this;//s1->1000
      }
      void destroy()
      {
          delete this;
      }
      };

int main()
{
 Student s1(80,40,"mouni");//
 Student* d= new Student();
 Student s2= s1.getvalue();
 s2.getvalue();
 d->getvalue();
 d->destroy();
 d->getvalue();
}
