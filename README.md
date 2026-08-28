# C++ Bank Management System

A beginner-level console-based Bank Management System built in C++ from
scratch as an extension of a basic C++ practical.

## About

This project originally started as a simple C++ practical with only
basic account operations such as creating an account, depositing money,
and withdrawing money.

After being encouraged by my HOD to explore the practical further, I
expanded it into a larger mini project over the course of two days.

The project was written independently using my understanding of C++
programming, logic, debugging, and code review.

**No AI, LLMs, internet resources, or copied implementations were used
while building it.**

> This is a learning project, not production-ready banking software.

## Features

-   Create a bank account
-   Store account holder details
-   Gender selection
-   Email validation
-   Account PIN setup
-   4-digit and 6-digit PIN options
-   Account number generation based on account type
-   Savings Account
-   Current Account
-   Fixed Deposit Account
-   Interest-rate information
-   Currency selection
-   Initial account deposit
-   Deposit money
-   Withdraw money
-   Insufficient-balance check
-   View account balance
-   View account details
-   Account authentication
-   PIN reset
-   Email reset

## Account Types

  Account Type      Interest Rate
  --------------- ---------------
  Current                    0.0%
  Savings                    3.8%
  Fixed Deposit              6.7%

These values are part of the project's current implementation and are
intended for demonstration purposes.

## Tech Stack

-   **Language:** C++
-   **Application type:** Console application
-   **Libraries:** `iostream`, `string`, `cctype`

## Project Structure

``` text
.
└── BankManagementSystem.cpp
```

The main functionality is organized inside a `Bank_Account` class, with
the `main()` function providing the interactive menu.

## Running the Project

### 1. Clone the repository

``` bash
git clone https://github.com/Cran7ax/C-Bank-Management-System.git
cd C-Bank-Management-System
```

### 2. Compile

Using g++:

``` bash
g++ BankManagementSystem.cpp -o bank
```

### 3. Run

``` bash
./bank
```

On Windows, the generated executable can be run as:

``` text
bank.exe
```

## What I Learned

This project helped me practice more than just C++ syntax.

I worked on:

-   Object-oriented programming
-   Designing functions around specific responsibilities
-   Managing application state
-   Conditional logic and control flow
-   Input validation
-   Authentication flows
-   Handling different user actions
-   Debugging my own implementation
-   Expanding a small requirement into a larger application
-   Reviewing and improving code without relying on generated solutions

## Limitations

This project was created as a learning exercise, so it has several
limitations.

Some examples include:

-   The current program manages a single `Bank_Account` object.
-   Account numbers are demonstration values rather than a persistent
    unique-account system.
-   Credentials are stored directly in memory.
-   Input validation is not comprehensive.
-   The program does not use file or database persistence.
-   It is not designed for real financial transactions or
    security-sensitive use.

These limitations are intentional documentation of the project's current
stage rather than claims of production readiness.

## Future Improvements

Possible improvements for a future version include:

-   Support for multiple accounts
-   Unique account-number generation
-   File/database persistence
-   Stronger input validation
-   Better error handling
-   Improved authentication and credential security
-   Transaction history
-   Money-transfer functionality
-   Account deletion
-   Cleaner separation of responsibilities
-   More robust object-oriented architecture

## Project Background

This repository represents one of my early C++ projects and documents my
progression from completing a basic practical to independently building
a larger console application.

The goal was not to create a real banking platform. The goal was to
challenge myself to take a small problem and keep extending it using my
own understanding of programming.

Built in **2 days** as a C++ learning project.

------------------------------------------------------------------------

**Author:** Dev Parmar
