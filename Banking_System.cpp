#include <iostream>
#include <string>
#include <ctime>

using namespace std;

class Customer
{
public:
    string name;
    int customerID;
};

class Account
{
public:
    int accountNumber;
    float balance;
};

class Transaction
{
public:
    string history[100];
    int count = 0;

    string getDateTime()
    {
        time_t now = time(0);
        string dt = ctime(&now);

        if (!dt.empty() && dt[dt.length() - 1] == '\n')
        {
            dt.erase(dt.length() - 1);
        }

        return dt;
    }

    void addTransaction(string message)
    {
        history[count] = "[" + getDateTime() + "] " + message;
        count++;
    }

    void showHistory()
    {
        cout << "\n===== TRANSACTION HISTORY =====" << endl;

        if (count == 0)
        {
            cout << "No Transactions Yet!" << endl;
        }
        else
        {
            for (int i = 0; i < count; i++)
            {
                cout << i + 1 << ". " << history[i] << endl;
            }
        }
    }
};

int main()
{
    Customer customer;
    Account account;
    Transaction transaction;

    int choice;
    float amount;

    cout << "===== BANKING SYSTEM =====" << endl;

    cout << "Enter Customer Name: ";
    cin >> customer.name;

    cout << "Enter Customer ID: ";
    cin >> customer.customerID;

    cout << "Enter Account Number: ";
    cin >> account.accountNumber;

    cout << "Enter Initial Balance: ";
    cin >> account.balance;

    while (true)
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Transfer" << endl;
        cout << "4. Account Details" << endl;
        cout << "5. Transaction History" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter Amount to Deposit: ";
            cin >> amount;

            account.balance += amount;

            transaction.addTransaction(
                "Deposited Amount : " + to_string((int)amount));

            cout << "Deposit Successful!" << endl;
        }

        else if (choice == 2)
        {
            cout << "Enter Amount to Withdraw: ";
            cin >> amount;

            if (amount <= account.balance)
            {
                account.balance -= amount;

                transaction.addTransaction(
                    "Withdrawn Amount : " + to_string((int)amount));

                cout << "Withdrawal Successful!" << endl;
            }
            else
            {
                cout << "Insufficient Balance!" << endl;
            }
        }

        else if (choice == 3)
        {
            cout << "Enter Amount to Transfer: ";
            cin >> amount;

            if (amount <= account.balance)
            {
                account.balance -= amount;

                transaction.addTransaction(
                    "Transferred Amount : " + to_string((int)amount));

                cout << "Transfer Successful!" << endl;
            }
            else
            {
                cout << "Insufficient Balance!" << endl;
            }
        }

        else if (choice == 4)
        {
            cout << "\n===== ACCOUNT DETAILS =====" << endl;
            cout << "Customer Name : " << customer.name << endl;
            cout << "Customer ID   : " << customer.customerID << endl;
            cout << "Account No    : " << account.accountNumber << endl;
            cout << "Current Balance : " << account.balance << endl;
        }

        else if (choice == 5)
        {
            transaction.showHistory();
        }

        else if (choice == 6)
        {
            cout << "\nThank You For Using The Banking System!" << endl;
            break;
        }

        else
        {
            cout << "Invalid Choice!" << endl;
        }
    }

    return 0;
}