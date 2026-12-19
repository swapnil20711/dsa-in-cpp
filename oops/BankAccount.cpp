#include <bits/stdc++.h>
using namespace std;

class BankAccount
{
private:
    string name;
    double balance;
public:
    BankAccount(string name, double balance);  
    void setName(string name){
        this->name = name;
    }

    string getName(){
        return name;
    }

    double getBalance(){
        return balance;
    }

    void addMoney(double amount){
        if(amount>0){
            this->balance+=amount;
        }else{
            cout<<"Amount is in negative"<<endl;
        }
    }

    bool withdrawMoney(double amount){
        if(amount<=balance){
            balance-=amount;
            return true;
        }else{
            cout<<"Cannot withdraw amount greater than balance"<<endl;
            return false;
        }
    }

    ~BankAccount();
};

BankAccount::BankAccount(string name,double balance)
{
    this->name = name;
    this->balance = balance;
}

BankAccount::~BankAccount()
{
    this->name = "swapnil";
    this->balance=0;
}



int main()
{
    BankAccount *obj = new BankAccount("swapnil",1000);

    BankAccount b2("swapnil2",2000);
    b2.addMoney(1000);
    b2.addMoney(-100);
    b2.withdrawMoney(500);
    b2.withdrawMoney(2600);

    cout<<"Bank account name is : "<<obj->getName()<<" and balance is : "<<obj->getBalance()<<endl;
    cout<<"Bank account name is : "<<b2.getName()<<" and balance is : "<<b2.getBalance();
    delete obj;               
    
}