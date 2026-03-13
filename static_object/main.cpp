#include <iostream>

using namespace std;
class Test{
public:
static int roll;
Test(){cout<<"constructor evoked"<<endl;
}
~Test(){cout<<"destructor evoked"<<endl;
}
void show()
{
    cout<<"hai"<<"rool no "<<roll<<endl;
}
};
int Test::roll=40;
int main()
{
   Test a;
   a.show();
   cout<<"end of main"<<endl;
}
