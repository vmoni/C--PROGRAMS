#include <iostream>

using namespace std;
class Marks{
private:
    int mark;
public:
    //default constructor
    Marks()
    {
      mark=0;
    }
 //parameterised constructor
    Marks(int a)
    {
      mark=a;
    }
    void display()
    {
        cout<<"the mark is "<<mark<<endl;
    }
    Marks operator+(Marks b)
    {
        Marks temp;//
        temp.mark=mark+b.mark;//temp=a->mark+b->mark
        return temp;
    }
    Marks operator-(Marks b)
    {
        Marks temp;//
        temp.mark=mark-b.mark;//temp=a->mark+b->mark
        return temp;
    }
    bool operator==(Marks c)
    {
        bool a;
        a=(mark==c.mark);
        return a;
    }
    Marks& operator+=(Marks d)
    {
        mark += d.mark ;
        return *this;

    }

};
int main()
{
 Marks a(50),b(20);
 a.display();//object->display
 b.display();
 Marks c = a+b;//object->+function(object b)
 c.display();
 Marks d = a-b;//object->+function(object b)
 d.display();
 if(a==b)//int float char double
 {
     cout<<"the object are equal"<<endl;
 }else
 {
     cout<<"the object are not equal"<<endl;
 }
 c+=d;
}
