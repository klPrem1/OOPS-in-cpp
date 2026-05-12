#include <iostream>
using namespace std;

class BankAccount
{
    string name;
    int accNo;
    float balance;

public:

    // Function to create account
    void createAccount()
    {
        cout << "Enter Account Holder Name: ";
        cin >> name;

        cout << "Enter Account Number: ";
        cin >> accNo;

        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    // Function to deposit money
    void deposit()
    {
        float amount;

        cout << "Enter Amount to Deposit: ";
        cin >> amount;

        balance = balance + amount;

        cout << "Amount Deposited Successfully!" << endl;
    }

    // Function to withdraw money
    void withdraw()
    {
        float amount;

        cout << "Enter Amount to Withdraw: ";
        cin >> amount;

        if(amount <= balance)
        {
            balance = balance - amount;
            cout << "Amount Withdrawn Successfully!" << endl;
        }
        else
        {
            cout << "Insufficient Balance!" << endl;
        }
    }

    // Function to display account details
    void display()
    {
        cout << "\n===== Account Details =====" << endl;

        cout << "Account Holder Name : " << name << endl;
        cout << "Account Number      : " << accNo << endl;
        cout << "Current Balance     : " << balance << endl;
    }
};

int main()
{
    BankAccount b;
    int choice;

    do
    {
        cout << "\n===== Bank Management System =====" << endl;

        cout << "1. Create Account" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Display Account Details" << endl;
        cout << "5. Exit" << endl;

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                b.createAccount();
                break;

            case 2:
                b.deposit();
                break;

            case 3:
                b.withdraw();
                break;

            case 4:
                b.display();
                break;

            case 5:
                cout << "Exiting Program..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while(choice != 5);

    return 0;
}