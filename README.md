Online Library Management System (BSD 122 – OOP I)

 Project Overview

This project is an Online Library Management System developed using Object-Oriented Programming (OOP) principles in C++. It is part of the BSD 122: Object-Oriented Programming I – Assignment 1.

The system models real-world library operations such as managing books and users, borrowing and returning books, and searching for books based on different criteria. The design emphasizes encapsulation, modularity, and reusability.

 Objectives

Apply core OOP principles (Encapsulation, Abstraction, Inheritance, Polymorphism)

Design and implement interacting classes

Build a modular and maintainable C++ application

Validate system functionality using test cases


 System Design

Main Classes

1. Book

Represents a book in the library.

Attributes: Book ID, Title, Author, Category, Availability Status

Methods: Getters/Setters, Display Book Details


2. User

Represents a library user.

Attributes: User ID, Name, Borrowed Books

Methods: Borrow Book, Return Book, View Borrowed Books


3. Library

Manages books and users.

Attributes: Collection of Books, Registered Users

Methods:

Add Book

Remove Book

Search Book (by title, author, or ID)

Register User

Borrow Book

Return Book


Features Implemented

Add and remove books from the library

Search for books using different criteria

Register and manage users

Borrow and return books with availability checks

Prevent borrowing of unavailable books

Display system information clearly


Testing

A set of test cases has been implemented to validate:

Successful book addition and removal

Searching for existing and non-existing books

Borrowing available books

Preventing duplicate or invalid borrow operations

Returning borrowed books

Handling invalid user or book IDs


Both positive and negative test scenarios are covered to ensure system robustness.

Technologies Used

Language: C++

Programming Paradigm: Object-Oriented Programming (OOP)

Compiler: g++ / any standard C++ compiler

Version Control: Git & GitHub


How to Run the Program

1. Clone the repository:

git clone <GitHub-repository-URL>


2. Navigate to the project directory:

cd online-library-management-system


3. Compile the program:

g++ main.cpp Book.cpp User.cpp Library.cpp -o library


4. Run the executable:

./library


Project Structure

├── main.cpp
├── Book.h / Book.cpp
├── User.h / User.cpp
├── Library.h / Library.cpp
├── tests/
│   └── test_cases.cpp
├── README.md


Group Information

Course: BSD 122 – Object-Oriented Programming I

Assignment: Assignment 1

Instructor: George Wainaina

 Notes

Code is written with clarity and proper commenting for easy understanding

OOP principles are applied consistently throughout the project

The project is suitable for future extension (e.g., file handling, GUI, database integration

🔗 GitHub Repository

Please find the complete source code and test files at:

 GitHub URL: [Insert your repository link here]
