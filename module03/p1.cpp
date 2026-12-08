#include<iostream>
using namespace std;

class Account{
private:
    double balance;
public:
    Account(){ balance = 5000; }
    double getBalance() { return balance; }
};

class Savings : public Account {
public:
    void addInterest(){
        balance = balance + balance * 0.05;
        cout << "New balance: " << balance << endl;
    }
};

int main(){
    Savings s;
    s.addInterest;
    return 0;
};