#include <bits/stdc++.h>
using namespace std;

class Employee
{
private:
    int salary;
public:
    string employeeName;

    void setName(string s){
        employeeName = s;
    }

    void setSalary(int val){
        salary = val;
    }

    int getSalary() {
        return salary;
    }
    
    Employee(/* args */);
    ~Employee();
};

Employee::Employee(/* args */)
{
}

Employee::~Employee()
{
}


int main()
{
    Employee emp;

    emp.setName("swapnil");
    emp.setSalary(1000);

    //destroyed automatically (stack)
    Employee emp2;
    emp2.setName("rahul");
    emp2.setSalary(10000);

    cout<<"Salary of "<<emp.employeeName<<" is "<<emp.getSalary()<<endl;
    cout<<"Salary of "<<emp2.employeeName<<" is "<<emp2.getSalary();

    Employee* obj2 = new Employee(); // heap allocation
    delete obj2;               // manual cleanup required

    return 0;
}