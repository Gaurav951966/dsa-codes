#include <iostream>
using namespace std;

int main() {
    int accNo;
    string name;
    float balance = 0, amount;
    int choice = 0;

    cout << "Enter Account Number: ";
    cin >> accNo;
    cout << "Enter Name: ";
    cin >> name;

    while (choice != 4) {
        cout << "\n1.Deposit  2.Withdraw  3.Display  4.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter amount: ";
            cin >> amount;
            balance += amount;
        }
        else if (choice == 2) {
            cout << "Enter amount: ";
            cin >> amount;
            if (amount > balance)
                cout << "Insufficient balance\n";
            else
                balance -= amount;
        }
        else if (choice == 3) {
            cout << "\nAccount No: " << accNo;
            cout << "\nName: " << name;
            cout << "\nBalance: " << balance << endl;
        }
        else if (choice == 4) {
            cout << "Thank you!\n";
        }
        else {
            cout << "Invalid choice\n";
        }
    }

    return 0;
}