#include <iostream>

using namespace std;
class Student{

private:
    string name;
    int rollno;
public:
    Student(string n,int r)
    {
        name=n;
        setrollno(r);
    }
    void setrollno(int r){
        if(r>0)
        {
            rollno=r;
        }else{
        cout<<"invalid roll no\n";}
    }
    string getname()
    {
    return name;
    }
    int getrollno()
    {
        return rollno;
    }
    };
int main()
{
 Student s1("ragu",35);
 s1.setrollno(-35);
  s1.setrollno(19);
 cout<<"name : "<<s1.getname()<<" roll no :"<<s1.getrollno()<<endl;


}
