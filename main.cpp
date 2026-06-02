#include <iostream>
#include "Bank.h"

using namespace std;

int main()
{
    Bank bank;
    bank.load();

    int choice;

    do {
        cout<<"\n========== BANK TRANSACTION PROCESSING SYSTEM ==========\n";
        cout<<"1. Create Account\n";
        cout<<"2. Deposit Money\n";
        cout<<"3. Withdraw Money\n";
        cout<<"4. Transfer Money\n";
        cout<<"5. View Account\n";
        cout<<"6. Save & Exit\n";
        cout<<"Enter Choice : ";
        cin>>choice;

        switch(choice) {
            case 1: bank.createAccount(); break;
            case 2: bank.depositMoney(); break;
            case 3: bank.withdrawMoney(); break;
            case 4: bank.transferMoney(); break;
            case 5: bank.viewAccount(); break;

            case 6:
                bank.save();
                cout<<"\n💾 Data Saved Successfully!\n";
                cout<<"🙏 Thank You For Using Bank Transaction Processing System.\n";
                cout<<"🌟 Have A Great Day! 🌟\n";
                break;

            default:
                cout<<"❌ Invalid Choice. Try Again.\n";
        }

    } while(choice!=6);

    return 0;
}