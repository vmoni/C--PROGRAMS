#include <iostream>

using namespace std;
template<typename t, int n>
class Box{
private:
    t length;
    t a[n];
    t width;
public:
    Box(t length,t width):length(length),width(width){
    }
    void t_size()
    {
        t area=length*width;
        cout<<"the total area is "<<area<<endl;
    }
    void array_size()
    {
        cout<<"the size of array is "<<n<<endl;
    }
    };
int main()
{
Box<double,5> a(4.5,6);
a.t_size();
a.array_size();
Box<int,4> b(4,6);
b.t_size();
b.array_size();
}
