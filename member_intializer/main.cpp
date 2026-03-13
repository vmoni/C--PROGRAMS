#include <iostream>
#include<string>

using namespace std;
class Student{
public:
    string name;
    int age;
    string mail;
    Student(string name,int age):name(name),age(age),mail(name+to_string(age))
    {
     cout<<"constructor is invoked"<<endl;
    }
//constructo

};
int main()
{
Student s1("Sri",27);
cout<<"the name is"<<s1.name<<" the age is "<<s1.age<<"  the mail  "<<s1.mail<<endl;
}
