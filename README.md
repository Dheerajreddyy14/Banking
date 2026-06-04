# 🏦 Bank Transaction Processing System

A console-based banking application developed in **C++** that simulates real-world banking operations such as account creation, deposits, withdrawals, fund transfers, and account management. The project demonstrates **Object-Oriented Programming (OOP)**, **file handling**, and **data validation** concepts.

---

## 🚀 Features

- Create New Bank Account
- Deposit Money
- Withdraw Money
- Transfer Funds Between Accounts
- View Account Details
- Account Number Validation
- Customer Name Validation
- Persistent Data Storage using Files
- Menu-Driven Interface

---

## 🛠️ Technologies Used

- C++
- Object-Oriented Programming (OOP)
- File Handling
- STL (Vector, String)
- Data Validation

---

## 📂 Project Structure

```text
Bank-Transaction-Processing-System/
│
├── main.cpp
├── Bank.cpp
├── Bank.h
├── Account.h
├── accounts.txt
└── README.md
```

---

## ⚙️ Functionalities

### Account Creation
- Creates a new account with a unique 12-digit account number.
- Validates customer details.
- Minimum opening balance of ₹1000.

### Deposit Money
- Deposit funds into an existing account.
- Updates account balance instantly.

### Withdraw Money
- Withdraw funds securely.
- Maintains minimum balance of ₹1000.

### Fund Transfer
- Transfer money between accounts.
- Prevents invalid transfers.
- Checks balance before processing.

### Account Inquiry
- Displays account details and available balance.

### Data Persistence
- Stores account information in a text file.
- Loads data automatically on startup.
- Saves data before exiting.

---

## 🔒 Validation Rules

### Account Number
- Must contain exactly 12 digits.
- Cannot start with 0.

### Customer Name
- Only alphabets and spaces allowed.
- Minimum length: 3 characters.

### Minimum Balance
- ₹1000 must always be maintained.

---

## ▶️ Compilation

```bash
g++ main.cpp Bank.cpp -o bank_system
```

---

## ▶️ Execution

### Linux

```bash
./bank_system
```

### Windows

```bash
bank_system.exe
```

---

## 📋 Sample Menu

```text
========== BANK TRANSACTION PROCESSING SYSTEM ==========

1. Create Account
2. Deposit Money
3. Withdraw Money
4. Transfer Money
5. View Account
6. Save & Exit
```

---

## 🎯 Concepts Demonstrated

- Object-Oriented Programming
- Classes and Objects
- Encapsulation
- File Handling
- Input Validation
- Dynamic Data Management
- Banking Transaction Processing

---

## 🔮 Future Enhancements

- User Authentication
- Password Encryption
- Transaction History
- Interest Calculation
- Loan Management
- Database Integration (MySQL)
- GUI Version

---

## 👨‍💻 Author

**Sai Dheeraj Reddy**
---

⭐ If you found this project useful, consider giving it a star.
