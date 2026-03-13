#include <iostream>
#include<
using namespace std;
class Insufficient_balance:public exception{
private:
    int balance;
    int withdraw;
public:
    Insufficient_balance(int bal,int with):balance(bal),withdraw(with){}
    const char* what() const noexcept override{
    return "withdraw failed";
    }
    };
class Bankaccount{
private:
    int balance;
public:
     Bankaccount(int intialbalance):balance(intialbalance){}
     void withdraw(int amount)
     {
         cout<<"attempting withdraw "<< amount <<endl;
         if(amount>balance)
         {
             throw Insufficient_balance(balance,amount);
         }
         balance=balance-amount;
         cout<<"withdraw is successfull "<<"the rremaining balance is "<<balance<<endl;
     }
    };
int main()
{
    Bankaccount account(5000);
try{
    account.withdraw(7000);
}
catch(Insufficient_balance& a){
cout<<"exception caught is "<<a.what()<<endl;}
}
