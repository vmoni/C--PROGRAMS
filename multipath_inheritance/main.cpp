#include <iostream>

using namespace std;
class Grandparent{
protected:
    int wealth=5000000;
    };
class Parent1:virtual public Grandparent{
};
class Parent2:virtual public Grandparent{
};
class child:public Parent1,Parent2{
public:
    void showwealth()
    {
        cout<<"the ancestral wealth "<<wealth;
    }
};
int main()
{
 child g;
 g.showwealth();
}
