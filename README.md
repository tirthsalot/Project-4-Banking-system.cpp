# Banking System Project in C++

## Project Title

**Bank Management System using C++**

---

# Project Overview

This project is a console-based Bank Management System developed using C++ Object Oriented Programming concepts. The system allows users to create different types of bank accounts, deposit money, withdraw money, and display account information.

The project demonstrates real-world banking operations using concepts like inheritance, polymorphism, encapsulation, constructors, virtual functions, and dynamic memory allocation.

---

# Features

* Open Saving Account
* Open Current Account
* Open Fixed Deposit Account
* Deposit Money
* Withdraw Money
* Show All Account Details
* Interest Calculation
* Overdraft Facility
* Menu Driven Program

---

# OOP Concepts Used

## 1. Class and Object

Used to create bank account objects.

## 2. Inheritance

* SavingsAccount inherits BankAccount
* CurrentAccount inherits BankAccount
* DepositAccount inherits BankAccount

## 3. Polymorphism

Used virtual functions for overriding.

## 4. Encapsulation

Private and protected members are used for data security.

## 5. Abstraction

Common functionalities are handled through base class.

## 6. Dynamic Memory Allocation

Used `new` and `delete` operators.

---

# Classes Used

## BankAccount

Base class for all account types.

### Functions

* addMoney()
* removeMoney()
* showDetails()
* computerInterest()

---

## SavingsAccount

Derived class for saving accounts.

### Features

* Interest calculation
* Displays saving account details

---

## CurrentAccount

Derived class for current accounts.

### Features

* Overdraft facility
* Withdraw beyond balance limit

---

## DepositAccount

Derived class for fixed deposit accounts.

### Features

* Fixed deposit duration
* Interest calculation based on months

---

# Menu Options

1. Open Saving Account
2. Open Current Account
3. Open Fixed Deposit Account
4. Deposit Money
5. Withdraw Money
6. Show All Accounts
7. Exit

---

# Sample Output

```text
====== BANK MANAGEMENT SYSTEM ======
1. Open Saving Account
2. Open Current Account
3. Open Fixed Deposit Account
4. Deposit Money
5. Withdraw Money
6. Show All Accounts
7. Exit
Choose Option: 1

Saving Account Opened Successfully!
```

---

# Advantages of Project

* Easy to understand
* Uses real-world banking logic
* Good practice for OOP concepts
* Beginner-friendly project

---

# Requirements

* C++ Compiler
* OnlineGDB / VS Code / CodeBlocks

---

# Online GDB Link


https://onlinegdb.com/NcuVzilNF
---





# Conclusion

The Bank Management System project was implemented successfully using C++ Object Oriented Programming concepts. The project helps in understanding inheritance, polymorphism, abstraction, encapsulation, and real-world banking operations.
