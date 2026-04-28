#include<iostream>
#include<vector>
using namespace std;


class accountAmount{
    private:
    int balance;

    public:
    accountAmount(int bal){
       balance=bal;
    }

    int getBalance(){
        return balance;
    }

    void add(int amount){
        balance+=amount;
    }

    void subtract(int amount){
        balance+=amount;
    }

    void deductCheck(int amount){
        if (amount <= balance) {
            balance -= amount;
        } else {
            cout << "Insufficient Balance!\n";
        }
    }

};


class Deposit{
    public:
    void depositMoney(accountAmount &account, int amount){
        account.add(amount);
        cout<<"you deposit --> "<<amount;
    }
};

class withdraw{
    public: 
    void withdrawMoney(accountAmount &account, int amount){
         if (amount <= account.getBalance()) {
            account.subtract(amount);
            cout << "you withdraw --> " << amount << endl;
        } else {
            cout << "no money";
        }
    }
};


int main(){

    accountAmount account(1000);
    Deposit d;
    withdraw w;


    d.depositMoney(account, 50);
    cout<<"Your balance --> "<< account.getBalance()<<endl;

    w.withdrawMoney(account,300);
    cout<<"Your balance --> "<< account.getBalance()<<endl;
}