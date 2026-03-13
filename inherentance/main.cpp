#include <iostream>
using namespace std;
class GrandFather{
protected:
    int ancestral_wealth=150000000;
    };

class Father:public GrandFather{
protected:
    int bank_balance=50000000;
    };
class Mother{
protected:
    int saving_balance=100000000;
    };
class son:public Father,Mother
{
 public:
     string hobby="cricket";
     void display_balance(){
     cout<<"the ancestral wealth is "<<ancestral_wealth<<endl;
     cout<<"the balance is "<<bank_balance<<endl;
     cout<<"the saving balance is "<<saving_balance<<endl; }

};
class daughter:public Father,Mother
{
 public:
     string hobby="ART";
     void display_balance(){
     cout<<"the ancestral wealth is "<<ancestral_wealth<<endl;
     cout<<"the balance is "<<bank_balance<<endl;
     cout<<"the saving balance is "<<saving_balance<<endl; }

};
int main()
{
son c1;
c1.display_balance();
cout<<" the hobby is "<<c1.hobby<<endl;
daughter d1;
d1.display_balance();
cout<<" the hobby is "<<d1.hobby<<endl;
}
