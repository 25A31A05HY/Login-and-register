# Login and Registration System (C++)

## Project Description
This project is a simple Login and Registration System developed in C++. It allows users to create an account, store credentials in a file, and log in using their registered username and password.

## Features
- User Registration
- Username Validation
- Duplicate Username Check
- Secure Credential Storage in File
- User Login Authentication
- Success and Error Messages

## Requirements
- C++ Compiler (GCC, MinGW, Turbo C++, Visual Studio, etc.)
- File Handling Support

## How It Works

### Registration
1. Enter a username and password.
2. System validates the input.
3. Checks if the username already exists.
4. Stores the credentials in a file.
5. Displays registration success message.

### Login
1. Enter registered username and password.
2. System reads stored credentials.
3. Verifies user identity.
4. Displays login success or failure message.

## Files Used
- users.txt – Stores registered usernames and passwords.

## Compilation

bash
g++ login_registration.cpp -o login_registration


## Run

bash
./login_registration


## Sample Output


1. Register
2. Login
Enter Choice: 1

Enter Username: sree
Enter Password: 1234

Registration Successful!



1. Register
2. Login
Enter Choice: 2

Enter Username: sree
Enter Password: 1234

Login Successful!
Welcome, sree


## Concepts Used
- Functions
- File Handling
- Strings
- Conditional Statements
- Loops
- Input Validation

## Author
kanaka raju 
