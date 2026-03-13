#include <iostream>

using namespace std;
class Student{
public:
    static int roll;
    };
int Student::roll=92;
int main()
{
Student s1,s2;
cout<<"the roll no is "<<s1.roll<<endl;
cout<<"the roll no is "<<s2.roll<<endl;

}
