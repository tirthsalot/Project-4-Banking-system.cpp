#include <iostream>

using namespace std;

class BankAccount{
    protected:
    int accNumber;
    string holderName;

    private:
    double balance;

    public:
    BankAccount(int number, string name, double balance)
    {
        accNumber = number;
        holderName = name;
        balance = balance;
    }

    virtual ~BankAccount() {}

    int getAccNumber() const {
        return accNumber;
    }

    virtual void addMoney(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Money Desposited Successfully!\n";
        } else {
            cout << "Invalid Deposit Amount!\n";
        }
    }

    virtual void removeMoney(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Money Withdrawn Successfully!\n";
        } else {
            cout << "Not Enough Balance!\n";
        }
    }

    double getbalance() const {
        return balance;
    }

    protected:
    void updatebalance(double balance) {
        balance = balance;
    }

    public:
    virtual double computerInterest(){
        return 0;
    }

    virtual void showDetails(){
        cout << "\n==========================\n";
        cout << "Account Number     :" << accNumber << endl;
        cout << "Holder Name        :" << holderName << endl;
        cout << "Available Amount   : $" << balance << endl;
    }
};

class SavingsAccount : public BankAccount {
    private:
    double rateOfIntrest;

    public:
    SavingsAccount(int number, string name, double balance, double rate)
    : BankAccount(number, name, balance) {
        rateOfIntrest = rate;
    }

    double computerInterest () override {
        return getbalance() * rateOfIntrest / 100; 
    }

    void showDetails() override {
        BankAccount::showDetails();
        cout << "Type            : Saving Account\n";
        cout << "Interest Rate   : " << rateOfIntrest << "%\n";
        cout << "Interest Earned : $" << computerInterest() << endl;
    }
};

class CurrentAccount : public BankAccount{
    private:
    double overdraftAmount;

    public:
    CurrentAccount(int number, string name, double balance, double limit)
    :BankAccount (number, name, balance){
        overdraftAmount = limit;
    }

    bool checkLimit(double amount){
        return amount <= (getbalance() + overdraftAmount);
    }

    void removeMoney(double amount) override {
        if (checkLimit(amount)) {
            updatebalance(getbalance() - amount);
            cout << "Money Withdrawn Successfully!\n";
        } else {
            cout << "Overdraft Limit Crossed!\n";
        }
    }

    void showDetails() override {
        BankAccount::showDetails();
        cout << "Type             : current Account\n";
        cout << "Overdraft Limit  : $" << overdraftAmount << endl;
    }
};

class DepositAccount : public BankAccount {
private:
    int durationMonths;
    double fdInterestRate;

public:
    DepositAccount(int number, string name,
               double balance, int months, double rate)
        : BankAccount(number, name, balance) {
        durationMonths = months;
        fdInterestRate = rate;
    }

    double computerInterest() override {
        return (getbalance() * fdInterestRate * durationMonths) / (100 * 12);
    }

    void showDetails() override {
        BankAccount::showDetails();
        cout << "Type            : Fixed Deposit Account\n";
        cout << "Duration        : " << durationMonths << " months\n";
        cout << "Interest Rate   : " << fdInterestRate << "%\n";
        cout << "Interest Earned : $" << computerInterest() << endl;
    }
};

int main() {

    const int MAX_SIZE = 100;

    BankAccount* bankAccounts[MAX_SIZE];

    int accountCount = 0;

    int option;

    do {
        cout << "\n====== BANK MANAGEMENT SYSTEM ======\n";
        cout << "1. Open Saving Account\n";
        cout << "2. Open Current Account\n";
        cout << "3. Open Fixed Deposit Account\n";
        cout << "4. Deposit Money\n";
        cout << "5. Withdraw Money\n";
        cout << "6. Show All Accounts\n";
        cout << "7. Exit\n";
        cout << "Choose Option: ";
        cin >> option;

        switch (option) {

        case 1: {
            int id;
            string name;
            double balance, rate;

            cout << "Enter Account Number: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Holder Name: ";
            getline(cin, name);

            cout << "Enter Starting Balance: ";
            cin >> balance;

            cout << "Enter Interest Rate (%): ";
            cin >> rate;

            bankAccounts[accountCount] =
                new SavingsAccount(id, name, balance, rate);

            accountCount++;

            cout << "Saving Account Opened Successfully!\n";
            break;
        }

        case 2: {
            int id;
            string name;
            double balance, limit;

            cout << "Enter Account Number: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Holder Name: ";
            getline(cin, name);

            cout << "Enter Starting Balance: ";
            cin >> balance;

            cout << "Enter Overdraft Amount: ";
            cin >> limit;

            bankAccounts[accountCount] =
                new CurrentAccount(id, name, balance, limit);

            accountCount++;

            cout << "Current Account Opened Successfully!\n";
            break;
        }

        case 3: {
            int id, months;
            string name;
            double balance, rate;

            cout << "Enter Account Number: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Holder Name: ";
            getline(cin, name);

            cout << "Enter Starting Balance: ";
            cin >> balance;

            cout << "Enter Deposit Duration (months): ";
            cin >> months;

            cout << "Enter Interest Rate (%): ";
            cin >> rate;

            bankAccounts[accountCount] =
                new DepositAccount(id, name, balance, months, rate);

            accountCount++;

            cout << "Fixed Deposit Account Opened Successfully!\n";
            break;
        }

        case 4: {
            int id;
            double amount;

            cout << "Enter Account Number: ";
            cin >> id;

            cout << "Enter Amount to Deposit: ";
            cin >> amount;

            bool found = false;

            for (int i = 0; i < accountCount; i++) {
                if (id == bankAccounts[i]->getAccNumber()) {
                    found = true;
                    bankAccounts[i]->addMoney(amount);
                    break;
                }
            }

            if (!found)
                cout << "Account Not Found!\n";

            break;
        }

        case 5: {
            int id;
            double amount;

            cout << "Enter Account ID: ";
            cin >> id;

            cout << "Enter Amount to Withdraw: ";
            cin >> amount;

            bool found = false;

            for (int i = 0; i < accountCount; i++) {
                if (id == bankAccounts[i]->getAccNumber()) {
                    found = true;
                    bankAccounts[i]->removeMoney(amount);
                    break;
                }
            }

            if (!found)
                cout << "Account Not Found!\n";

            break;
        }

        case 6: {
            if (accountCount == 0) {
                cout << "No Accounts Found!\n";
            } else {
                for (int i = 0; i < accountCount; i++) {
                    bankAccounts[i]->showDetails();
                }
            }
            break;
        }

        case 7:
            cout << "Exiting Banking System...\n";
            break;

        default:
            cout << "Invalid Option!\n";
        }

    } while (option != 7);

    for (int i = 0; i < accountCount; i++) {
        delete bankAccounts[i];
    }

    return 0;
}


