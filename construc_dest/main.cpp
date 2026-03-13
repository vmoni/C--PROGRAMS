#include <iostream>

using namespace std;
class User{
public:
    string name;
    int age;
    string email;
    //user defined default constructor
    User(){
    name="NA";
    age=0;
    email="not set";}
    //user defined intial constructor
    User(string n,int a,string e)
    {
      name=n;
      age=a;
      email=e;
    }
    ~User(){
    cout<<"the destructor is involked"<<endl;}
    };

int main()
{

User u1("vive",30,"vive@gmail");
User u2("savi",30,"savi@gmail");
User u3;
u3=u1;
cout<<"name "<<u1.name<<endl;
cout<<"age "<<u1.age<<endl;
cout<<"email "<<u1.email<<endl;
cout<<"name "<<u2.name<<endl;
cout<<"age "<<u2.age<<endl;
cout<<"email "<<u2.email<<endl;
cout<<"name "<<u3.name<<endl;
cout<<"age "<<u3.age<<endl;
cout<<"email "<<u3.email<<endl;



}
