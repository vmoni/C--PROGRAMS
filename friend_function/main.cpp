#include <iostream>

using namespace std;
class Usercollege{
private:
    string hobby;
public:
    string name;
    Usercollege()
    {
        name="NA";
        hobby="NA";
    }
    Usercollege(string n,string a)
    {
        name=n;
        hobby=a;
    }
    friend void displayfun(Usercollege);
    };
    void displayfun(Usercollege a)
    {
        cout<<"my friend name is "<<a.name<<" her hobby is "<<a.hobby ;
    }

int main()
{
Usercollege a("DIVYA","CRICKET");
displayfun(a);

}
