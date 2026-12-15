# Library-Management-System
A C-based Library Management System for managing book records, tracking inventory, and performing essential library operations through a menu-driven interface.

A Menu-Driven Library Management Application Developed in C

A console-based application designed to simplify library operations through efficient book management, user registration, issue tracking, and return processing.

Built using C programming, structures, pointers, and singly linked lists, this project demonstrates the practical implementation of fundamental programming concepts in a modular application.

Key Features

Book Management:

Add, update, search, view, and delete book records.

Book Issuing:

Issue books to registered users with unique transaction IDs.

Book Returns:

Process book returns and update available inventory.

Issue Tracking:

View issued books and track transaction details.

Fine Calculation:

Calculate fines based on overdue returns.

Data Persistence:

Save and load book and issue records using file handling.


Project Structure

Library-Management-System/
│
├── library.h
├── main.c
│
├── book_add.c
├── book_view.c
├── book_search.c
├── book_update.c
├── book_delete.c
│
├── user_add.c
│
├── issue_book.c
├── issue_view.c
├── listofIssued_books.c
├── return_book.c
├── fine_cal.c
│
├── file_load.c
└── file_save.c
