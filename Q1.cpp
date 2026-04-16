#include<iostream>
using namespace std;
class Q1
{
    private:
    int id;
    string name;
    float salary;
    public:
    void read()
    
    {
        cout<<"Enter id: ";
        cin>>id;
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter salary: ";
        cin>>salary;
    }
    void calculategross_salary()
    {
        salary = salary+0.2*salary+0.1*salary;
    }
    void display()
    {
        cout<<"Id: "<<id<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Gross Salary: "<<salary<<endl;
    }
};
int main()
{
    Q1 emp;
    emp.read();
    emp.calculategross_salary();
    emp.display();
    return 0;
}