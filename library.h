#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

typedef struct Book
{
    int id;
    char title[100];
    char author[50];
    int quantity;

    struct Book *next;
} book;

typedef struct User
{
    int userId;
    char userName[50];

    struct User *next;
} user;

typedef struct Issue
{
    int issueId;
    int userId;
    char userName[50];
    int bookId;
    char bookName[100];
    time_t issueDate;
    time_t dueDate;
    time_t returnDate;
    float fine;
    int returned;

    struct Issue *next;
} issue;

extern book *bookHead;
extern user *userHead;
extern issue *issueHead;

void book_add();
void book_delete();
void deleteById();
void deleteByName();
void deleteConfirmation();
void book_view();
void viewByName(char *);
void viewById(int);
void viewByAuthor(char *);
void column_width(int *, int *, int *, int *);
void print_border(int, int, int, int);
void book_update();
void updateDetails();
void updateById();
void updateByName();
void book_search();
void searchById();
void searchByName();
void searchByAuthor();
void user_add();
void issue_book();
void issue_view();
void issueColumn_width(int *, int *, int *, int *, int *, int *, int *, int *);
void issuePrint_border(int, int, int, int, int, int, int, int);
void listofIssued_books();
void return_book();
void fine_cal();
void book_load();
void book_save();
void issues_load();
void issues_save();
