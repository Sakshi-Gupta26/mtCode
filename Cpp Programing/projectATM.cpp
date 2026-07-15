#include<iostream>
#include<conio.h>
#include<string>
using namespace std;

class atm{
    private:
    long int account_No;
    string name;
    int PIN;
    double balance;
    string mobile_No;

    public:
    void setData(long int account_No_a, string name_a, int PIN_a, double balance_a, string mobile_No_a ){
account_No=account_No;
name=name_a;
PIN=PIN_a;
balance=balance_a;
mobile_No=mobile_No_a;
    }

    long int getAccountNo(){
        return account_No;
    }
    string getname(){
        return name;
    }
    int getPIN(){
        return PIN;
    }
    double getbalance(){
            return balance;
    }
    string getmobile_No(){
        return mobile_No;
    }

    void setMobile(string mob_prev, string mob_new){
        if(mob_prev == mobile_No){
    mobile_No=mob_new;
        }
        cout<<endl<<"Sucessfully Updated Mobile no.";
        _getch();
    else{
        cout<<endl<<"Invalid Input or Insufficient Balance";
        _getch();
    }
}
};

int main(){
    int choice = 0, enterPIN;
    long int enterAccountNo;
    system("cls");
    atm user1;
    user1.setData(1234567, "Tim", 1111,45000.90, "9087654321");
    do{
        system("cls");
        cout<<endl<<"****Welcome to ATM****"<<endl;
        cout<<endl<<"enter your Account No";
        cin>>enterAccountNo;
        cout<<endl<<"Enter PIN";
        cin>>enterPIN;
        if((enterAccountNo==user1.getAccountNo())&&(enterPIN==user1.getPIN))
        {
            do
            
        }

    }
}
