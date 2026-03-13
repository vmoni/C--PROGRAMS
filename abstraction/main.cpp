#include <iostream>

using namespace std;
class Remote{
private:
    void turnonhardware()
    {
        cout<<"power on \n check for dth signal\n";
    }
    void turnoffhardware()
    {
        cout<<"power off \n disconnect the dth signal\n";
    }
public:
    void on()
    {
     turnonhardware();
    }
    void off()
    {
    turnoffhardware();
    }
};
int main()
{
 Remote R;
 R.on();
 R.off();
}
