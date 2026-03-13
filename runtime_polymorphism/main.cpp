#include <iostream>
using namespace std;
class Glass{
public:
    void hold()
    {
        cout<<"i can hold anything"<<endl;
    }

    };
class liquid:public Glass{
public:
    void hold()
    {
        cout<<"i can hold any liquid"<<endl;
    }

    };
class solid:public Glass{
public:
    void hold()
    {
        cout<<"i can hold any solid"<<endl;
    }

    };

int main()
{
solid a;
a.hold();
}
