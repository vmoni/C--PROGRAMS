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
    friend class Userschool;
    };
class Userschool{
private:
    string hobby;
    int no_of_siblings;
public:
    string name;
    Userschool()
    {
        name="NA";
        hobby="NA";
        no_of_siblings=0;
    }
    Userschool(string n,string a,int ns)
    {
        name=n;
        hobby=a;
        no_of_siblings=ns;
    }
    void my_friend(Usercollege a)
    {
        cout<<"I am "<<name<<" my friend is "<<a.name<<" her hobby is "<<a.hobby<<endl;
    }
    };

int main()
{
Usercollege a("DIVYA","CRICKET");
//displayfun(a);
Userschool b("Raksha","chess",2);
b.my_friend(a);

}
