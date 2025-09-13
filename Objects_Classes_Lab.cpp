/// David Kouassi Sept 15, 2025, Lab Activity: Objects_Classes_Lab. Using Class objects& Markdown.
#include <iostream>
#include <vector>
#include <limits> // For numeric_limits

class BankAccount
{
private:
    std::string accountNumber;
    std::string accountHolderName;
    double balance;

public:
    // Default constructor
    BankAccount() : accountNumber(""), accountHolderName(""), balance(0.0) {}

    // Parameterized constructor
    BankAccount(const std::string &accNum, const std::string &holderName, double initialBalance)
        : accountNumber(accNum), accountHolderName(holderName), balance(initialBalance) {}

    // Accessors (getters)
    std::string getAccountNumber() const { return accountNumber; }
    std::string getAccountHolderName() const { return accountHolderName; }
    double getBalance() const { return balance; }

    // Mutator (setter) for accountHolderName
    void setAccountHolderName(const std::string &newName) { accountHolderName = newName; }

    // Deposit function
    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            std::cout << "Deposit successful. New balance: $" << balance << "\n";
        }
        else
        {
            std::cout << "Invalid deposit amount.\n";
        }
    }

    // Withdraw function
    void withdraw(double amount)
    {
        if (amount <= 0)
        {
            std::cout << "Invalid withdrawal amount.\n";
        }
        else if (amount > balance)
        {
            std::cout << "Insufficient funds.\n";
        }
        else
        {
            balance -= amount;
            std::cout << "Withdrawal successful. New balance: $" << balance << "\n";
        }
    }
};

// Helper function to safely get double input
double getValidatedAmount(const std::string &prompt)
{
    double amount;
    while (true)
    {
        std::cout << prompt;
        std::cin >> amount;
        if (std::cin.fail() || amount < 0)
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a positive number.\n";
        }
        else
        {
            break;
        }
    }
    return amount;
}

// Main menu
int main()
{
    std::vector<BankAccount> accounts;
    int choice;

    do
    {
        std::cout << "\n--- Bank Account Management System ---\n";
        std::cout << "1. Create Account\n";
        std::cout << "2. Deposit\n";
        std::cout << "3. Withdraw\n";
        std::cout << "4. Display Account Info\n";
        std::cout << "5. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        std::string accNum, name;
        double amount;

        switch (choice)
        {
        case 1:
            std::cout << "Enter Account Number: ";
            std::cin >> accNum;
            std::cin.ignore(); // Clear newline
            std::cout << "Enter Account Holder Name: ";
            std::getline(std::cin, name);
            amount = getValidatedAmount("Enter Initial Balance: ");
            accounts.emplace_back(accNum, name, amount);
            std::cout << "Account created successfully.\n";
            break;
        case 2:
            std::cout << "Enter Account Number for Deposit: ";
            std::cin >> accNum;
            for (auto &account : accounts)
            {
                if (account.getAccountNumber() == accNum)
                {
                    amount = getValidatedAmount("Enter deposit amount: ");
                    account.deposit(amount);
                    break;
                }
            }
            break;
        case 3:
            std::cout << "Enter Account Number for Withdrawal: ";
            std::cin >> accNum;
            for (auto &account : accounts)
            {
                if (account.getAccountNumber() == accNum)
                {
                    amount = getValidatedAmount("Enter withdrawal amount: ");
                    account.withdraw(amount);
                    break;
                }
            }
            break;
        case 4:
            std::cout << "Enter Account Number to Display: ";
            std::cin >> accNum;
            for (const auto &account : accounts)
            {
                if (account.getAccountNumber() == accNum)
                {
                    std::cout << "Account Number: " << account.getAccountNumber() << "\n";
                    std::cout << "Account Holder: " << account.getAccountHolderName() << "\n";
                    std::cout << "Balance: $" << account.getBalance() << "\n";
                    break;
                }
            }
            break;
        case 5:
            std::cout << "Exiting system.\n";
            break;
        default:
            std::cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
