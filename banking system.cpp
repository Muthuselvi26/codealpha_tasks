#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

// Transaction Class
class Transaction {

public:

    string type;
    double amount;

    Transaction(string t, double a) {

        type = t;
        amount = a;
    }

    void display() {

        cout << type << " : Rs. "
             << fixed << setprecision(2)
             << amount << endl;
    }
};

// Customer Class
class Customer {

public:

    string name;
    int customerID;

    Customer(string n, int id) {

        name = n;
        customerID = id;
    }
};

// Account Class
class Account {

public:

    int accountNumber;
    Customer customer;
    double balance;

    vector<Transaction> history;

    Account(int acc, Customer c) :
        accountNumber(acc), customer(c) {

        balance = 0;
    }

    // Deposit Function
    void deposit(double amount) {

        if (amount <= 0) {

            cout << "Invalid Amount!\n";
            return;
        }

        balance += amount;

        history.push_back(
            Transaction("Deposit", amount)
        );

        cout << "Amount Deposited Successfully!\n";
    }

    // Withdrawal Function
    void withdraw(double amount) {

        if (amount <= 0) {

            cout << "Invalid Amount!\n";
        }

        else if (amount > balance) {

            cout << "Insufficient Balance!\n";
        }

        else {

            balance -= amount;

            history.push_back(
                Transaction("Withdrawal", amount)
            );

            cout << "Withdrawal Successful!\n";
        }
    }

    // Transfer Function
    void transfer(Account &receiver, double amount) {

        if (amount <= 0) {

            cout << "Invalid Amount!\n";
        }

        else if (amount > balance) {

            cout << "Insufficient Balance!\n";
        }

        else if (accountNumber == receiver.accountNumber) {

            cout << "Cannot transfer to the same account!\n";
        }

        else {

            balance -= amount;

            receiver.balance += amount;

            history.push_back(
                Transaction("Transfer Sent", amount)
            );

            receiver.history.push_back(
                Transaction("Transfer Received", amount)
            );

            cout << "Transfer Successful!\n";
        }
    }

    // Display Account Details
    void displayDetails() {

        cout << "\n===== ACCOUNT DETAILS =====\n";

        cout << "Customer Name: "
             << customer.name << endl;

        cout << "Customer ID: "
             << customer.customerID << endl;

        cout << "Account Number: "
             << accountNumber << endl;

        cout << "Balance: Rs. "
             << fixed << setprecision(2)
             << balance << endl;
    }

    // Display Transaction History
    void displayHistory() {

        cout << "\n===== TRANSACTION HISTORY =====\n";

        if (history.empty()) {

            cout << "No Transactions Found!\n";
            return;
        }

        for (auto &t : history) {

            t.display();
        }
    }
};

// Main Function
int main() {

    Customer c1("Muthu", 101);

    Customer c2("Arun", 102);

    Account a1(1001, c1);

    Account a2(1002, c2);

    int choice;

    double amount;

    do {

        cout << "\n===== BANKING SYSTEM =====\n";

        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Transfer Money\n";
        cout << "4. Check Account Details\n";
        cout << "5. Transaction History\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";

        cin >> choice;

        switch (choice) {

            case 1:

                cout << "Enter Deposit Amount: ";
                cin >> amount;

                a1.deposit(amount);

                break;

            case 2:

                cout << "Enter Withdrawal Amount: ";
                cin >> amount;

                a1.withdraw(amount);

                break;

            case 3:

                cout << "Enter Transfer Amount: ";
                cin >> amount;

                a1.transfer(a2, amount);

                break;

            case 4:

                a1.displayDetails();

                break;

            case 5:

                a1.displayHistory();

                break;

            case 6:

                cout << "Thank You for Using Banking System!\n";

                break;

            default:

                cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}