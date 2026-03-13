#include <iostream>

using namespace std;
class student{
public:
    string Name;
    string last_name;
    int* marks;
    int subject_count;
    student(string n,string ln)
    {
        Name=n;
        last_name=ln;
        subject_count=2;
      marks=new int[subject_count];//heap
        marks[0]=45;
        marks[1]=65;
        cout<<"the constructor has been invoked\n";
    }
    student(const student& orginal)
    {
      Name=orginal.Name;
      last_name=orginal.last_name;
      subject_count=orginal.subject_count;
      marks = new int[subject_count];
      for(int i=0;i<subject_count;i++)
      {
         marks[i]=orginal.marks[i];
      }
    }
    ~student(){
    delete[] marks;
    marks=nullptr;
    cout<<"the destructor is been invoked\n";
    }

    };

int main()
{
student s1("sri","divi");
student s2("sri","lava");
cout<<"the name"<<s1.Name<<"the last name"<<s1.last_name<<"marks 1 is"<<s1.marks[0]<<"marks 2 is"<<s1.marks[1]<<endl;
student s3(s1); //shallow copy constructor
cout<<"the name"<<s3.Name<<"the last name"<<s3.last_name<<"marks 1 is"<<s3.marks[0]<<"marks 2 is"<<s3.marks[1]<<endl;
}
