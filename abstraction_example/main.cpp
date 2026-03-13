 #include <iostream>

using namespace std;
class Employee{
protected:
    int salary=0;
    int hra;
    int da;
    int basic;
    virtual void calculate_salary()=0;
public:

    void generate_payslip()
    {
      calculate_salary();
      cout<<"the salary is "<<salary<<endl;
    }
    Employee(int b)
    {
       basic=b;
    }
};
class perm : public Employee
{
protected:
    void calculate_salary()
    {
        //basic =10000;
       hra=(basic*20)/100;
        da=(basic*0)/100;
        salary=basic+hra+da;
    }
public:
    perm(int b):Employee(b){}
};
class temp : public Employee
{
protected:
    void calculate_salary()
    {
        //basic=10000;
        hra=(basic*20)/100;
        da=(basic*0)/100;
        salary=basic+hra+da;
    }
public:
    temp(int b):Employee(b){}
};

int main()
{
Employee* p1= new perm(10000);
p1->generate_payslip();
Employee* p2= new temp(50000);
p2->generate_payslip();
}
