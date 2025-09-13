# BankAccount Class

A C++ class for simulating basic bank account operations.

## Data Dictionary

| Attribute           | Data Type     | Description                       |
| ------------------- | ------------- | --------------------------------- |
| `accountNumber`     | `std::string` | Unique identifier for the account |
| `accountHolderName` | `std::string` | Name of the account holder        |
| `balance`           | `double`      | Current balance in the account    |

## Methods List

| Method Signature                                  | Return Type   | Description                               |
| ------------------------------------------------- | ------------- | ----------------------------------------- |
| `BankAccount()`                                   | (Constructor) | Default constructor                       |
| `BankAccount(accNum, holderName, initialBalance)` | (Constructor) | Parameterized constructor                 |
| `getAccountNumber() const`                        | `std::string` | Returns account number                    |
| `getAccountHolderName() const`                    | `std::string` | Returns account holder name               |
| `getBalance() const`                              | `double`      | Returns current balance                   |
| `setAccountHolderName(newName)`                   | `void`        | Updates account holder name               |
| `deposit(amount)`                                 | `void`        | Adds amount to balance                    |
| `withdraw(amount)`                                | `void`        | Deducts amount from balance if sufficient |
