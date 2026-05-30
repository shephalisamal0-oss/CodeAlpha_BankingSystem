# CodeAlpha_BankingSystem

## About the Project
This is a simple Banking System project developed using C++ programming language.  
It simulates basic banking operations like deposit, withdrawal, transfer, and transaction history.

This project is created as part of my CodeAlpha internship task.

## Features
- Customer account creation
- Deposit money
- Withdraw money
- Transfer money
- View account details
- View transaction history
- Time-stamped transactions

## How It Works
The program starts by taking user details like:
- Customer Name
- Customer ID
- Account Number
- Initial Balance

After that, a menu is displayed:

1. Deposit  
2. Withdraw  
3. Transfer  
4. Account Details  
5. Transaction History  
6. Exit  

Each operation updates the balance and stores transaction history.

## Technologies Used
- C++
- Object-Oriented Programming (OOP)
- iostream
- string
- ctime (for date & time)

## How to Run the Program

Step 1: Compile the code
g++ main.cpp -o Banking_System

Step 2: Run the program
./Banking_System

For Windows:
Banking_System.exe

## Sample Output

===== BANKING SYSTEM =====  
Enter Customer Name: Rahul  
Enter Customer ID: 101  
Enter Account Number: 12345  
Enter Initial Balance: 5000  

===== MENU =====  
1. Deposit  
2. Withdraw  
3. Transfer  
4. Account Details  
5. Transaction History  
6. Exit  
Enter Choice: 1  

Enter Amount to Deposit: 1000  
Deposit Successful!

===== ACCOUNT DETAILS =====  
Customer Name : Rahul  
Customer ID   : 101  
Account No    : 12345  
Current Balance : 6000  

## Learning Outcomes
- Object-Oriented Programming (OOP)
- Classes and objects in C++
- Real-world banking logic simulation
- Transaction handling
- Menu-driven programs
- Date and time usage in C++

## Project Structure

Banking-System/
├── Banking_System.cpp
├── README.md

## Author
Name: Shephali Samal
Internship: CodeAlpha  
Role: C++ Programming Intern May 2026  

## Note
This is a beginner-level project built for learning and internship submission purposes.
