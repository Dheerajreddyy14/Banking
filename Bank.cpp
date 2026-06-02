#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cctype>

using namespace std;

#include "Bank.h"

bool Bank::validAcc(string acc)
{
    if(acc.length() != 12 || acc[0] == '0')
        return false;

    for(char c : acc)
        if(!isdigit(c))
            return false;

    return true;
}

bool Bank::validName(string name)
{
    if(name.length() < 3)
        return false;

    for(char c : name)
        if(!(isalpha(c) || c==' '))
            return false;

    return true;
}

Account* Bank::findAccount(string acc)
{
    for(auto &a : accounts)
        if(a.getAccNo() == acc)
            return &a;

    return nullptr;
}

void Bank::load()
{
    ifstream file("accounts.txt");
    string line;

    while(getline(file,line))
    {
        size_t p1=line.find('|');
        size_t p2=line.rfind('|');

        if(p1==string::npos || p2==string::npos)
            continue;

        accounts.push_back(Account(
            line.substr(0,p1),
            line.substr(p1+1,p2-p1-1),
            stod(line.substr(p2+1))
        ));
    }
}

void Bank::save()
{
    ofstream file("accounts.txt");

    for(auto &a:accounts)
        file<<a.saveData()<<endl;
}

void Bank::createAccount()
{
    cout << "\n-------------------------------------\n";
    cout << "Enter Details Below\n";
    cout << "-------------------------------------\n";

    string acc,name;
    double bal;

    while(true)
    {
        cout<<"Enter 12-digit Account Number : ";
        cin>>acc;

        if(!validAcc(acc))
        {
            cout<<"Invalid Account Number. Re-enter.\n";
            continue;
        }

        if(findAccount(acc))
        {
            cout<<"Account Already Exists. Re-enter.\n";
            continue;
        }

        break;
    }

    cin.ignore();

    while(true)
    {
        cout<<"Enter Customer Name : ";
        getline(cin,name);

        if(validName(name))
            break;

        cout<<"Invalid Name. Re-enter.\n";
    }

    while(true)
    {
        cout<<"Enter Opening Balance (Min Rs.1000) : ";
        cin>>bal;

        if(bal >= 1000)
            break;

        cout<<"Minimum Opening Balance Rs.1000.\n";
    }

    accounts.push_back(Account(acc,name,bal));

    cout<<"\n=====================================\n";
    cout<<"ACCOUNT CREATED SUCCESSFULLY\n";
    cout<<"Account Number : "<<acc<<endl;
    cout<<"Customer Name  : "<<name<<endl;
    cout<<"Balance        : Rs."<<bal<<endl;
    cout<<"Thank You For Banking With Us!\n";
    cout<<"=====================================\n";
}

void Bank::depositMoney()
{
    cout << "\n-------------------------------------\n";
    cout << "Enter Details Below\n";
    cout << "-------------------------------------\n";

    string acc;
    double amt;

    while(true)
    {
        cout<<"Enter Account Number : ";
        cin>>acc;

        if(findAccount(acc))
            break;

        cout<<"Account Not Found. Re-enter.\n";
    }

    while(true)
    {
        cout<<"Enter Deposit Amount : ";
        cin>>amt;

        if(amt > 0)
            break;

        cout<<"Invalid Amount. Re-enter.\n";
    }

    Account *a=findAccount(acc);

    a->deposit(amt);

    cout<<"\nDeposit Successful!\n";
    cout<<"Updated Balance : Rs."<<a->getBalance()<<endl;
    cout<<"Thank You For Banking With Us!\n";
}

void Bank::withdrawMoney()
{
    cout << "\n-------------------------------------\n";
    cout << "Enter Details Below\n";
    cout << "-------------------------------------\n";

    string acc;
    double amt;

    while(true)
    {
        cout<<"Enter Account Number : ";
        cin>>acc;

        if(findAccount(acc))
            break;

        cout<<"Account Not Found. Re-enter.\n";
    }

    Account *a=findAccount(acc);

    while(true)
    {
        cout<<"Enter Withdrawal Amount : ";
        cin>>amt;

        if(amt<=0)
        {
            cout<<"Invalid Amount. Re-enter.\n";
            continue;
        }

        if(a->getBalance()-amt < 1000)
        {
            cout<<"Minimum Balance Rs.1000 Must Be Maintained.\n";
            continue;
        }

        break;
    }

    a->withdraw(amt);

    cout<<"\nWithdrawal Successful!\n";
    cout<<"Remaining Balance : Rs."<<a->getBalance()<<endl;
    cout<<"Thank You For Banking With Us!\n";
}

void Bank::transferMoney()
{
    cout << "\n-------------------------------------\n";
    cout << "Enter Details Below\n";
    cout << "-------------------------------------\n";

    string from,to;
    double amt;

    while(true)
    {
        cout<<"Enter Sender Account Number : ";
        cin>>from;

        if(findAccount(from))
            break;

        cout<<"Sender Account Not Found.\n";
    }

    while(true)
    {
        cout<<"Enter Receiver Account Number : ";
        cin>>to;

        if(to==from)
        {
            cout<<"Cannot Transfer To Same Account.\n";
            continue;
        }

        if(!findAccount(to))
        {
            cout<<"Receiver Account Not Found.\n";
            continue;
        }

        break;
    }

    Account *sender=findAccount(from);
    Account *receiver=findAccount(to);

    while(true)
    {
        cout<<"Enter Transfer Amount : ";
        cin>>amt;

        if(amt<=0)
        {
            cout<<"Invalid Amount.\n";
            continue;
        }

        if(sender->getBalance()-amt < 1000)
        {
            cout<<"Minimum Balance Rs.1000 Must Be Maintained.\n";
            continue;
        }

        break;
    }

    sender->withdraw(amt);
    receiver->deposit(amt);

    cout<<"\nTransfer Successful!\n";
    cout<<"Sender Balance   : Rs."<<sender->getBalance()<<endl;
    cout<<"Receiver Balance : Rs."<<receiver->getBalance()<<endl;
    cout<<"Thank You For Banking With Us!\n";
}

void Bank::viewAccount()
{
    cout << "\n-------------------------------------\n";
    cout << "Enter Details Below\n";
    cout << "-------------------------------------\n";

    string acc;

    while(true)
    {
        cout<<"Enter Account Number : ";
        cin>>acc;

        if(findAccount(acc))
            break;

        cout<<"Account Not Found. Re-enter.\n";
    }

    Account *a=findAccount(acc);

    cout<<"\n=====================================\n";
    cout<<"ACCOUNT DETAILS\n";
    cout<<"=====================================\n";
    cout<<"Account Number : "<<a->getAccNo()<<endl;
    cout<<"Customer Name  : "<<a->getName()<<endl;
    cout<<"Balance        : Rs."<<a->getBalance()<<endl;
    cout<<"=====================================\n";
}