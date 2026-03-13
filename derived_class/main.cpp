#include <iostream>

using namespace std;
class Employee{
public:
    virtual void role()=0;


};
class permanent_staff:public Employee
{
public:
    void role()
    {
        cout<<"I am an employee at permanent\n";
    }
    void designation()
    {
     cout<<"but i am permanent\n";
    }

};
class temporary_staff:public Employee
{
public:
    void role()
    {
        cout<<"I am an employee at temp\n";
    }
    void designation()
    {
  cout<<"but i am temporary\n";
  }

};
int main()
{
Employee e1;
temporary_staff t1;
t1.role();
t1.designation();
permanent_staff p1;
p1.role();
p1.designation();
}
