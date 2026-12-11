CodeAlpha C++ Programming Internship – Projects

About This Repository

Welcome to my C++ Programming Internship project repository!

This repository contains four C++ programming projects developed as part of my virtual internship at CodeAlpha.

The main objective of these projects is to apply C++ programming concepts to practical problems, improve logical thinking, develop problem-solving skills, and gain hands-on programming experience.

Each project demonstrates different programming concepts, including structures, classes, objects, functions, file handling, vectors, arrays, recursion, and algorithms.

---

Internship Information

Details| Information
Organization| CodeAlpha
Internship Role| C++ Programming Intern
Internship Type| Virtual Internship
Programming Language| C++
Repository Name| codealpha_tasks

---

Projects Overview

This repository contains the following four projects:

No.| Project Name| Main Concepts
1| CGPA Calculator| Structures, Functions, Vectors
2| Login and Registration System| File Handling, Functions, Hashing
3| Banking Management System| Classes, Objects, OOP
4| Sudoku Solver| Arrays, Recursion, Backtracking

---

PROJECT 1: CGPA CALCULATOR

1. Project Description

The CGPA Calculator is a C++ console-based application developed to calculate semester-wise GPA and overall CGPA.

The program collects the number of semesters, course details, grades, and credit hours from the user.

It converts the entered grades into corresponding grade points and calculates the weighted grade points for each course.

The application calculates the GPA for every semester and finally determines the overall CGPA based on the total credits and grade points of all semesters.

2. Objectives

- Calculate semester-wise GPA.
- Calculate overall CGPA.
- Convert letter grades into numerical grade points.
- Support multiple semesters and courses.
- Calculate weighted grade points using credit hours.
- Display course-wise academic performance.

3. Features

- Multiple semester support.
- Multiple courses per semester.
- Automatic grade-to-point conversion.
- Grade validation.
- Credit hour validation.
- Course-wise grade point calculation.
- Semester GPA calculation.
- Overall CGPA calculation.
- Formatted output using C++ manipulators.

4. Grade Point System

The program uses the following grade point system:

Grade| Grade Point
S| 10.0
A+| 9.0
A| 8.0
B+| 7.0
B| 6.5
C+| 6.0
C| 5.0
U| 0.0

The program accepts lowercase and uppercase grade inputs because the "gradePoint()" function converts lowercase characters into uppercase before checking the grade.

5. Technologies and Concepts Used

- Programming Language: C++
- Header Files:
  - iostream
  - vector
  - string
  - iomanip
  - cctype

Programming concepts:

- Structures
- Functions
- Vectors
- For Loops
- Do-While Loops
- Conditional Statements
- Input Validation
- Mathematical Calculations

6. Program Structure and Function Explanation

A. Course Structure

struct Course {
    string name;
    string grade;
    double credits;
    double points;
};

The "Course" structure stores the details of each subject.

It contains:

- "name": Stores the course name.
- "grade": Stores the entered grade.
- "credits": Stores the credit hours.
- "points": Stores the corresponding grade points.

B. gradePoint() Function

double gradePoint(string g)

This function converts the entered letter grade into its corresponding numerical grade point.

It uses conditional statements to identify the grade and return the appropriate value.

If an invalid grade is entered, it returns -1.

C. Main Function

The main function controls the entire application.

Its responsibilities include:

1. Accepting the number of semesters.
2. Collecting course information.
3. Validating grades and credit hours.
4. Calculating semester-wise GPA.
5. Calculating overall CGPA.
6. Displaying the results.

D. Vector

vector<Course> courses;

A vector is used to store multiple course details dynamically during each semester.

E. Input Validation

The program checks:

- Whether the number of semesters is positive.
- Whether the number of courses is positive.
- Whether the entered grade is valid.
- Whether the credit hours are greater than zero.

The do-while loop repeatedly asks for a grade until a valid grade is entered.

7. Working Procedure

1. The program starts by displaying the CGPA Calculator heading.
2. The user enters the total number of semesters.
3. The program asks for the number of courses in each semester.
4. The user enters the course name.
5. The user enters the grade.
6. The "gradePoint()" function converts the grade into grade points.
7. The user enters the credit hours.
8. The program calculates the weighted grade points.
9. Course details are stored in a vector.
10. The program displays the course-wise details.
11. It calculates and displays the semester GPA.
12. After processing all semesters, it calculates the overall CGPA.

8. Calculation Formula

Weighted Grade Points:

Weighted Grade Points = Grade Points × Credit Hours

Semester GPA:

GPA = Total Weighted Grade Points of Semester / Total Semester Credits

Overall CGPA:

CGPA = Total Weighted Grade Points of All Semesters / Total Credits of All Semesters

9. Output Description

The program displays:

- Course Name
- Grade
- Credit Hours
- Weighted Grade Points
- Semester-wise GPA
- Total Credits
- Total Grade Points
- Overall CGPA

The output is formatted to display numerical values with two decimal places.

10. Learning Outcomes

Through this project, I learned:

- How to use structures to organize data.
- How to implement functions.
- How to store multiple records using vectors.
- How to perform weighted calculations.
- How to validate user inputs.
- How to format output using iomanip.

---

PROJECT 2: LOGIN AND REGISTRATION SYSTEM

1. Project Description

The Login and Registration System is a C++ console-based application that allows users to register an account and log in using their registered username and password.

The program uses file handling to store registered usernames and password hash values in a text file named "users.txt".

During registration, the program checks whether the username already exists and validates the password length.

During login, it compares the entered username and generated password hash with the stored credentials.

2. Objectives

- Develop a basic user registration system.
- Allow registered users to log in.
- Store user information using file handling.
- Prevent duplicate username registration.
- Validate passwords.
- Verify login credentials.

3. Features

- User registration.
- User login.
- Username availability checking.
- Password length validation.
- Password hashing using "std::hash".
- File-based credential storage.
- Login credential verification.
- Menu-driven application.

4. Technologies and Concepts Used

- Programming Language: C++
- Header Files:
  - iostream
  - fstream
  - string
  - functional

Programming concepts:

- Functions
- Strings
- File Handling
- Conditional Statements
- Loops
- Password Hashing
- Input Validation

5. Program Structure and Function Explanation

A. hashPassword() Function

string hashPassword(string password)

This function generates a hash value from the entered password using the C++ standard library's "std::hash".

The generated hash value is converted into a string using "to_string()".

B. registerUser() Function

This function handles the registration process.

Working:

1. Accepts a username.
2. Opens the "users.txt" file for checking existing usernames.
3. Searches for duplicate usernames.
4. Requests a password if the username is available.
5. Checks whether the password contains at least six characters.
6. Generates a password hash.
7. Opens the file in append mode.
8. Stores the username and password hash.
9. Displays a registration success message.

C. loginUser() Function

This function handles user authentication.

Working:

1. Accepts the username.
2. Accepts the password.
3. Opens the "users.txt" file.
4. Checks whether the file is available.
5. Generates a hash value for the entered password.
6. Reads the stored username and password hash.
7. Compares the entered credentials with the stored credentials.
8. Displays a successful login message if both match.
9. Otherwise, displays an invalid username or password message.

D. File Handling

The program uses:

- "ifstream": To read stored user information.
- "ofstream": To write new user information.
- "ios::app": To append new registrations without overwriting existing records.

The "users.txt" file stores usernames and their corresponding password hash values.

6. Working Procedure

The program provides three menu options:

1. Register
2. Login
3. Exit

Registration Process

- The user selects Register.
- The program accepts a username.
- It checks whether the username already exists.
- The user enters a password.
- The password length is validated.
- The password is converted into a hash value.
- The credentials are stored in "users.txt".

Login Process

- The user selects Login.
- The program accepts the username and password.
- It generates a hash of the entered password.
- It checks the stored information.
- If the credentials match, login is successful.
- Otherwise, an error message is displayed.

7. Output Description

The application displays messages such as:

- Registration Successful!
- Username already exists!
- Password must contain at least 6 characters.
- Login Successful!
- Invalid Username or Password!
- No registered users found!

8. Learning Outcomes

Through this project, I learned:

- How to perform file handling in C++.
- How to read and write data using text files.
- How to develop menu-driven applications.
- How to implement registration and login functions.
- How to validate user information.
- How to use the C++ standard library's hashing functionality.

Security Note: This is an educational authentication demonstration. "std::hash" is not a cryptographically secure password-storage method. Real authentication systems should use dedicated password-hashing algorithms with salts.

---

PROJECT 3: BANKING MANAGEMENT SYSTEM

1. Project Description

The Banking Management System is a C++ console-based application designed to simulate basic banking operations.

The application allows users to perform deposit, withdrawal, and money transfer operations.

It also provides account details and transaction history.

The project uses Object-Oriented Programming concepts such as classes, objects, constructors, and member functions to organize banking information and operations.

2. Objectives

- Simulate basic banking operations.
- Manage customer account information.
- Perform deposit operations.
- Perform withdrawal operations.
- Transfer money between accounts.
- Maintain transaction history.
- Demonstrate Object-Oriented Programming concepts.

3. Features

- Deposit money.
- Withdraw money.
- Transfer money between two accounts.
- Display account details.
- Display transaction history.
- Validate transaction amounts.
- Check insufficient balance.
- Prevent transfers to the same account.
- Maintain separate transaction histories for both accounts.

4. Technologies and Concepts Used

- Programming Language: C++
- Header Files:
  - iostream
  - vector
  - string
  - iomanip

Programming concepts:

- Classes and Objects
- Constructors
- Member Functions
- Object-Oriented Programming
- Vectors
- Conditional Statements
- Loops
- Reference Variables
- Transaction Management

5. Class Explanation

The application uses three main classes.

A. Transaction Class

class Transaction

This class stores transaction information.

Data Members:

- "type": Stores the transaction type.
- "amount": Stores the transaction amount.

Constructor:

The constructor initializes the transaction type and amount.

Member Function:

"display()"

Displays the transaction type and amount with two decimal places.

B. Customer Class

class Customer

This class stores customer information.

Data Members:

- "name": Stores the customer's name.
- "customerID": Stores the customer's identification number.

Constructor:

Initializes the customer's name and ID.

C. Account Class

class Account

This is the main class responsible for account management.

Data Members:

- "accountNumber": Stores the account number.
- "customer": Stores customer information.
- "balance": Stores the current account balance.
- "history": Stores transaction records using a vector.

The class contains the following member functions.

1. deposit()

This function deposits money into an account.

Working:

- Accepts the deposit amount.
- Checks whether the amount is greater than zero.
- Adds the amount to the account balance.
- Stores the transaction in the history vector.
- Displays a success message.

2. withdraw()

This function withdraws money from an account.

Working:

- Accepts the withdrawal amount.
- Checks whether the amount is valid.
- Checks whether sufficient balance is available.
- Deducts the amount from the account balance.
- Stores the transaction in the history vector.
- Displays a success or error message.

3. transfer()

This function transfers money from one account to another.

Working:

- Accepts the receiver account and transfer amount.
- Checks whether the amount is valid.
- Checks whether sufficient balance is available.
- Prevents transferring money to the same account.
- Deducts money from the sender's balance.
- Adds money to the receiver's balance.
- Records the sent transaction in the sender's history.
- Records the received transaction in the receiver's history.

The receiver account is passed using a reference parameter.

4. displayDetails()

This function displays:

- Customer Name
- Customer ID
- Account Number
- Current Balance

5. displayHistory()

This function displays the transaction history.

If the transaction history is empty, it displays:

"No Transactions Found!"

Otherwise, it uses a loop to display each transaction.

6. Working Procedure

The program creates two customer objects:

- Customer 1: Muthu, Customer ID 101.
- Customer 2: Arun, Customer ID 102.

It then creates two accounts:

- Account Number: 1001.
- Account Number: 1002.

Both accounts start with an initial balance of zero.

The application displays the following menu:

1. Deposit
2. Withdraw
3. Transfer Money
4. Check Account Details
5. Transaction History
6. Exit

The user selects an operation, and the corresponding member function performs the selected banking operation.

The menu continues until the user selects Exit.

Important implementation detail: The current menu operates on account 1001. Money can be transferred from account 1001 to account 1002, but the menu does not provide separate deposit, withdrawal, or account-detail options for account 1002.

7. Output Description

The program displays:

- Banking menu.
- Deposit success message.
- Withdrawal success message.
- Transfer success message.
- Invalid amount message.
- Insufficient balance message.
- Account details.
- Transaction history.
- Exit message.

8. Learning Outcomes

Through this project, I learned:

- How to create classes and objects.
- How to use constructors.
- How to implement member functions.
- How to use vectors for storing transactions.
- How to pass objects using reference parameters.
- How to apply OOP concepts to a practical application.
- How to implement basic transaction validation.

Note: This is an educational banking simulation. It does not connect to real banking services or permanently store account balances and transaction records.

---

PROJECT 4: SUDOKU SOLVER

1. Project Description

The Sudoku Solver is a C++ console-based application designed to solve a standard 9×9 Sudoku puzzle automatically.

The program uses the Backtracking Algorithm to find a valid solution.

It checks whether a number can be placed in a particular cell by validating its corresponding row, column, and 3×3 subgrid.

If the puzzle has a valid solution, the program displays the completed Sudoku grid.

Otherwise, it displays an appropriate error message.

2. Objectives

- Solve a standard 9×9 Sudoku puzzle.
- Implement a backtracking algorithm.
- Validate Sudoku rules.
- Check rows and columns.
- Check 3×3 subgrids.
- Use recursion to explore possible solutions.

3. Features

- Automatic Sudoku solving.
- 9×9 Sudoku grid.
- Row validation.
- Column validation.
- 3×3 box validation.
- Initial puzzle validation.
- Recursive backtracking.
- Displays the solved puzzle.
- Handles invalid puzzles.
- Detects puzzles without solutions.

4. Technologies and Concepts Used

- Programming Language: C++
- Header File: iostream

Programming concepts:

- Two-Dimensional Arrays
- Functions
- Recursion
- Backtracking Algorithm
- Nested Loops
- Conditional Statements
- Logical Validation

5. Program Structure and Function Explanation

A. Constant N

const int N = 9;

Defines the size of the Sudoku grid as 9 × 9.

B. printGrid() Function

Displays the completed Sudoku grid.

It uses nested loops to print all rows and columns.

Additional spacing is provided after every three columns and rows to make the grid easier to read.

C. usedInRow() Function

Checks whether a particular number already exists in the selected row.

Returns:

- "true" if the number exists.
- "false" if the number does not exist.

D. usedInCol() Function

Checks whether a particular number already exists in the selected column.

E. usedInBox() Function

Checks whether a number already exists inside the corresponding 3×3 subgrid.

F. isSafe() Function

This function checks whether a number can be safely placed in a particular cell.

It verifies three conditions:

1. The number must not already exist in the selected row.
2. The number must not already exist in the selected column.
3. The number must not already exist in the corresponding 3×3 subgrid.

If all three conditions are satisfied, the position is considered safe.

G. solveSudoku() Function

This is the main solving function.

It uses recursion and the backtracking algorithm.

Working:

1. Searches for an empty cell represented by zero.
2. If no empty cell exists, the puzzle is solved.
3. Tries numbers from 1 to 9.
4. Calls "isSafe()" to check whether a number can be placed.
5. Places a valid number in the empty cell.
6. Calls itself recursively to solve the remaining puzzle.
7. If the selected number does not lead to a solution, it resets the cell to zero.
8. Tries another possible number.

This process continues until a valid solution is found or all possibilities are exhausted.

H. validPuzzle() Function

Checks whether the initial Sudoku puzzle is valid.

It verifies:

- All values are between 0 and 9.
- No duplicate non-zero numbers exist in any row.
- No duplicate non-zero numbers exist in any column.
- No duplicate non-zero numbers exist in any 3×3 subgrid.

The function temporarily clears each non-zero cell while checking its value against the other cells, then restores the original value.

I. Main Function

The main function:

1. Initializes the 9×9 Sudoku puzzle.
2. Displays the Sudoku Solver heading.
3. Calls "validPuzzle()" to validate the initial puzzle.
4. Calls "solveSudoku()" if the puzzle is valid.
5. Calls "printGrid()" when a solution is found.
6. Displays an error message if the puzzle is invalid or has no solution.

6. Backtracking Algorithm

Backtracking is an algorithmic technique that explores possible solutions and returns to an earlier decision when the current choice does not lead to a valid solution.

In this Sudoku Solver:

- An empty cell is selected.
- Numbers from 1 to 9 are tested.
- Valid numbers are placed.
- The remaining puzzle is solved recursively.
- Incorrect choices are removed.
- Alternative numbers are tested.

This process continues until the Sudoku puzzle is solved.

7. Output Description

The program displays:

- Sudoku Solver heading.
- Completed 9×9 Sudoku grid.
- Invalid Sudoku Puzzle message when the initial grid violates Sudoku rules.
- No Solution Exists message when a valid initial puzzle cannot be solved.

Sample Solved Sudoku Output

===== SUDOKU SOLVER =====

Solved Sudoku:

5 3 4    6 7 8    9 1 2
6 7 2    1 9 5    3 4 8
1 9 8    3 4 2    5 6 7

8 5 9    7 6 1    4 2 3
4 2 6    8 5 3    7 9 1
7 1 3    9 2 4    8 5 6

9 6 1    5 3 7    2 8 4
2 8 7    4 1 9    6 3 5
3 4 5    2 8 6    1 7 9

8. Learning Outcomes

Through this project, I learned:

- How to use two-dimensional arrays.
- How to implement recursive functions.
- How to understand backtracking.
- How to validate complex conditions.
- How to solve logical problems using algorithms.
- How to develop a program using modular functions.

---

TECHNOLOGIES AND TOOLS USED

The following technologies and tools were used across the four projects:

Technology / Tool| Purpose
C++| Programming Language
Visual Studio Code| Code Editor
GCC / G++| C++ Compiler
GitHub| Source Code Management
Git| Version Control

Programming Concepts Applied

- Structures
- Classes and Objects
- Constructors
- Functions
- Vectors
- Arrays
- File Handling
- Conditional Statements
- Loops
- Recursion
- Backtracking
- Input Validation
- Object-Oriented Programming

---

HOW TO COMPILE AND RUN

Prerequisites

Before running the projects, ensure that:

1. A C++ compiler (G++) is installed.
2. Visual Studio Code or another C++ IDE is available.
3. The project files are downloaded or cloned from the repository.

Compilation Commands

Open the terminal in the directory containing the C++ files.

1. CGPA Calculator

g++ -std=c++11 "CGPA Calculator.cpp" -o cgpa

Run:

.\cgpa.exe

2. Login and Registration System

g++ -std=c++11 "Login system.cpp" -o login

Run:

.\login.exe

The program creates or uses "users.txt" in the current working directory.

3. Banking Management System

g++ -std=c++11 "banking system.cpp" -o banking

Run:

.\banking.exe

4. Sudoku Solver

g++ -std=c++11 "sudoku solver.cpp" -o sudoku

Run:

.\sudoku.exe

---

SKILLS GAINED

By completing these four projects, I strengthened my knowledge and practical understanding of:

- C++ Programming Fundamentals.
- Object-Oriented Programming.
- Functions and Modular Programming.
- Data Structures.
- File Handling.
- Logical Thinking.
- Problem-Solving Techniques.
- Recursion and Backtracking.
- Input Validation.
- Debugging and Program Execution.
- GitHub Repository Management.

---

CONCLUSION

These four projects provided an opportunity to apply different C++ programming concepts to practical programming problems.

The CGPA Calculator helped me understand structures, vectors, and mathematical calculations.

The Login and Registration System introduced me to file handling, functions, and basic credential verification.

The Banking Management System helped me apply classes, objects, constructors, and Object-Oriented Programming concepts.

The Sudoku Solver improved my understanding of recursion, logical validation, and the backtracking algorithm.

Overall, completing these projects helped me strengthen my programming foundation, improve my problem-solving abilities, and gain practical experience in C++ development.

---

ACKNOWLEDGEMENT

I would like to express my sincere gratitude to CodeAlpha for providing me with this opportunity to learn, practice, and improve my C++ programming skills through this virtual internship.

This internship has been a valuable learning experience and has encouraged me to continue exploring programming and software development.

Internship Role: C++ Programming Intern
Organization: CodeAlpha

---

Thank you for visiting my GitHub repository!
