#include <iostream>
#include<memory>

using namespace std;

int main()
{
 weak_ptr<int> w;
 {

     shared_ptr<int> s=make_shared<int>(25);
     w=s;
     cout<<"shared count "<<s.use_count()<<endl;
 }
 if(w.expired())
 {
     cout<<"object no longer exist"<<endl;
 }
}
