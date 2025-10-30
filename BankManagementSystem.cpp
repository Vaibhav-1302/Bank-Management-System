#include <iostream> 
#include <iomanip> 
#include <string> 
using namespace std; 
// ---------- Encryption / Decryption ---------- 
string encrypt(string text) { 
for (char &c : text) c = c + 3; 
return text; 
} 
string decrypt(string text) { 
for (char &c : text) c = c - 3; 
return text; 
} 
// ---------- Class Definition ---------- 
class BankAccount { 
string name, accNo; 
double balance; 
public: 
BankAccount() {} 
BankAccount(string n, string a, double b) { 
name = n; accNo = a; balance = b; 
} 
 
 
    string getAccNo() { return accNo; } 
    double getBalance() { return balance; } 
    string getName() { return name; } 
 
    void deposit(double amt) { 
        balance += amt; 
        cout << "\nDeposited Rs. " << amt << " | Updated Balance: Rs. " << balance << endl; 
    } 
 
    void withdraw(double amt) { 
        if (amt <= balance) { 
            balance -= amt; 
            cout << "\n Withdrawal Successful!\nUpdated Balance for " << name << ": Rs. " << balance << endl; 
        } else { 
            cout << "\n Insufficient Balance!\n"; 
        } 
    } 
 
    void applyInterest(double rate) { 
double interest = balance * rate / 100; 
balance += interest; 
cout << "\n Interest Applied for " << name << " : Rs. " << interest << " | Updated Balance: Rs. " << balance << endl; 
} 
void display() { 
cout << left << setw(20) << name << setw(15) << accNo << 
balance << endl; 
} 
}; 
// ---------- Simple Database ---------- 
BankAccount accounts[50]; 
int totalAccounts = 0; 
// ---------- Authentication ---------- 
bool login() { 
string user, pass; 
cout << "\nUsername: "; 
cin >> user; 
cout << "Password: "; 
cin >> pass; 
if (encrypt(user) == encrypt("admin") && encrypt(pass) == 
encrypt("1234")) { 
return true; 
} 
return false; 
} 
// ---------- Main Function ---------- 
int main() { 
int choice; 
cout << "===== BANK MANAGEMENT SYSTEM =====\n"; 
cout << "1. Register\n2. Login\nEnter choice: "; 
cin >> choice; 
bool loggedIn = false; 
if (choice == 1) { 
 
 
        cout << "\nEnter New Username: "; 
        string user, pass; 
        cin >> user; 
        cout << "Enter New Password: "; 
        cin >> pass; 
        cout << "\nUser Registered Successfully!"; 
        cout << "\nAuto Logging in...\n"; 
        loggedIn = true; 
    } else if (choice == 2) { 
        loggedIn = login(); 
    } 
 
    if (loggedIn) { 
        cout << "\n Login Successful! Welcome!\n"; 
        int opt; 
        do { 
            cout << "\n========= MAIN MENU ========="; 
            cout << "\n1. Create New Account"; 
            cout << "\n2. Deposit Money"; 
            cout << "\n3. Withdraw Money"; 
 
 
            cout << "\n4. Apply Interest"; 
            cout << "\n5. View All Accounts"; 
            cout << "\n6. Exit"; 
            cout << "\nEnter choice: "; 
            cin >> opt; 
 
            string accNo; 
            double amount, rate; 
            bool found = false; 
 
            switch (opt) { 
                case 1: { 
                    string name, acc; 
                    double bal; 
                    cout << "\nEnter Account Holder Name : "; 
                    cin >> ws; 
                    getline(cin, name); 
                    cout << "Enter Account Number      : "; 
                    cin >> acc; 
                    cout << "Enter Initial Deposit (Rs.): "; 
 
 
                    cin >> bal; 
                    accounts[totalAccounts++] = BankAccount(name, 
acc, bal); 
                    cout << " Account Created Successfully for " << name 
<< "!\n"; 
                    break; 
                } 
                case 2: 
                    cout << "\nEnter Account Number: "; 
                    cin >> accNo; 
                    cout << "Enter Amount to Deposit: "; 
                    cin >> amount; 
                    for (int i = 0; i < totalAccounts; i++) { 
                        if (accounts[i].getAccNo() == accNo) { 
                            accounts[i].deposit(amount); 
                            found = true; 
                            break; 
                        } 
                    } 
                    if (!found) cout << "\n Account Not Found!\n"; 
                    break; 
 
 
 
                case 3: 
                    cout << "\nEnter Account Number: "; 
                    cin >> accNo; 
                    cout << "Enter Amount to Withdraw: "; 
                    cin >> amount; 
                    for (int i = 0; i < totalAccounts; i++) { 
                        if (accounts[i].getAccNo() == accNo) { 
                            accounts[i].withdraw(amount); 
                            found = true; 
                            break; 
                        } 
                    } 
                    if (!found) cout << "\n Account Not Found!\n"; 
                    break; 
 
                case 4: 
                    cout << "\nEnter Interest Rate (%): "; 
                    cin >> rate; 
                    for (int i = 0; i < totalAccounts; i++) { 
 
 
                        accounts[i].applyInterest(rate); 
                    } 
                    break; 
 
                case 5: 
                    cout << "\n------------------------------------------------------\n"; 
                    cout << left << setw(20) << "Name" << setw(15) << 
"Account No" << "Balance (Rs.)" << endl; 
                    cout << "-----------------------------------------------------\n"; 
                    for (int i = 0; i < totalAccounts; i++) 
accounts[i].display(); 
                    cout << "-------------------------------------\n"; 
                    break; 
 
                case 6: 
                    cout << "\nThank you for using the Bank Management System!\n"; 
                    break; 
 
                default: 
cout << "\nInvalid Choice! Try Again.\n"; 
} 
} while (opt != 6); 
} else { 
cout << "\n Invalid Credentials! Please Try Again.\n"; 
} 
return 0; 
}