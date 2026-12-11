#include <iostream>
#include <string>

using namespace std;

const double INITIAL_BALANCE = 5000.0;
const double MAX_WITHDRAWAL_PER_TXN = 3000.0;


void showMenu(string userName) {
    cout << "\nHello, " << userName << "! Choose an option:\n";
    cout << "1. Check Balance\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdraw Money\n";
    cout << "4. Exit\n";
    cout << "Enter choice (1-4): ";
}

void checkBalance(string userName, double balance) {
    cout << "\n--- Account Balance ---\n";
    cout << "Holder: " << userName << endl;
    cout << "Current Balance: " << balance << " EGP\n";
    if (balance < 500.0) {
        cout << "Status: Low balance warning.\n";
    } else {
        cout << "Status: Healthy balance.\n";
    }
}


double depositMoney(double balance) {
    double amount;
    cout << "Enter deposit amount: ";
    cin >> amount;

    if (amount <= 0) {
        cout << "Invalid amount! Deposit must be greater than 0.\n";
    } else {
        balance = balance + amount;
        cout << "Deposit successful! Added: " << amount << " EGP\n";
        cout << "Updated Balance: " << balance << " EGP\n";
    }
    return balance;
}
double withdrawMoney(double balance) {
    double amount;
    cout << "Enter withdrawal amount: ";
    cin >> amount;

    if (amount <= 0) {
        cout << "Invalid amount! Withdrawal must be greater than 0.\n";
    } else if (amount > balance || amount > MAX_WITHDRAWAL_PER_TXN) {
        if (amount > balance) {
            cout << "Transaction declined: Insufficient balance.\n";
        } else {
            cout << "Transaction declined: Exceeds single withdrawal limit ("
                 << MAX_WITHDRAWAL_PER_TXN << " EGP).\n";
        }
    } else {
        balance = balance - amount;
        cout << "Withdrawal successful! Withdrawn: " << amount << " EGP\n";
        cout << "Remaining Balance: " << balance << " EGP\n";
    }
    return balance;
}


void showLimitsSummary() {
    cout << "\nQuick Transaction Limits Overview:\n";
    for (int step = 1; step <= 3; step++) {
        cout << "Step " << step << " - Max single withdraw cap: " << MAX_WITHDRAWAL_PER_TXN << " EGP\n";
    }
}

int main() {
    double balance = INITIAL_BALANCE;
    string userName;
    int choice;
    bool isActive = true;

    cout << "========================================\n";
    cout << "     Welcome to Simple ATM Simulator\n";
    cout << "========================================\n";
    cout << "Enter your name: ";
    getline(cin, userName);

    do {
        showMenu(userName);
        cin >> choice;

        if (choice < 1 || choice > 4) {
            cout << "Invalid choice! Please enter a number from 1 to 4.\n";
            continue;
        }

        switch (choice) {
            case 1:
                checkBalance(userName, balance);
                break;
            case 2:
                balance = depositMoney(balance);
                break;
            case 3:
                balance = withdrawMoney(balance);
                break;
            case 4:
                cout << "\nThank you for using Simple ATM Simulator, " << userName << "!\n";
                cout << "Final Balance: " << balance << " EGP\n";
                isActive = false;
                break;
        }

    } while (isActive);

    showLimitsSummary();

    return 0;
}
