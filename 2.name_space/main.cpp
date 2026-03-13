#include <iostream>
#include <string>
using namespace std;
namespace first1{
    int x=1;
}
namespace first2{
    int x=2;
}

using number_t = int ;
typedef string txt;
int main()
{

    number_t x=4;
    txt c="hello",name1,name2;
    char grade;
    bool age;
    cout << "first1 x :" <<first1::x<<endl;
    cout << "first1 x :" <<first2::x<<endl;
    cout << "integer  :" <<x<<endl;
    cout << "string  :" <<c<<endl;

    cout<<"what is your grade"<<endl;
    cin>>grade;

    grade=toupper(grade);
    switch(grade)
    {
    case 'A':
        cout<<"Great Grade\n";
        break;
    case 'B':
        cout<<"Good Grade\n";
        break;
    case 'C':
        cout<<"may improve\n";
        break;
    case 'F':
        cout<<"Improve\n";
        break;
    default:
        cout<<"false Grade\n";
        break;

    }
    cout<<"is your age above 18\n";
    cin>>age;
    cout<<((age)?"you are eligible to vote\n":"you are not eligible to vote\n");
    cout<<"what is your name\n";
    cin>>name1;
    cout<<"cin name entered"<<name1<<endl;



    cout<<"the length of the string is "<<name1.length()<<"\n";
    cout<<"the size of the string is "<<name1.size()<<"\n";
    cout<<"the 4th letter of the string is "<<name1.at(4)<<"\n";
    cout<<"the append of the string is "<<name1.append(" Velusamy")<<"\n";
    cout<<"the vivek of the string is "<<name1.replace(11,5,"vivek");

    //getline(std::cin,name2);
    //getline(cin,name1);
    //cout<<"getline name entered"<<name1<<endl;
    //int x=4;
    //int x=2;
    return 0;
}
