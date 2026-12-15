#include "library.h"

void book_search()
{
    book *temp;
    char ch;
    temp = bookHead;

    if (temp == NULL)
    {
        printf("No Book has been found!\n");
        return;
    }

    printf("\n+------------------------------+\n");
    printf("|        Search Book           |\n");
    printf("+------------------------------+\n");
    printf("| A. By Book ID                |\n");
    printf("| B. By Book Name              |\n");
    printf("| C. By Author                 |\n");
    printf("| D. Back to Main Menu         |\n");
    printf("+------------------------------+\n");

    printf("Enter your Choice: ");
    scanf(" %c", &ch);

    switch (ch | 32)
    {
    case 'a':
        searchById();
        break;
    case 'b':
        searchByName();
        break;
    case 'c':
        searchByAuthor();
        break;
    case 'd':
        return;
    default:
        printf("Invalid Choice! Try again\n");
    }
}

void searchById()
{
    int searchId;
    printf("Enter the Book ID: \n");
    scanf("%d", &searchId);
    book *temp = bookHead;

    while (temp != NULL)
    {
        if (temp->id == searchId)
        {
            break;
        }
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Invalid Book ID!\n");
        return;
    }

    viewById(searchId);
}

void searchByName()
{
    char searchName[100];
    printf("Enter the Book Name: \n");
    scanf(" %99[^\n]", searchName);

    book *temp = bookHead;
    while (temp != NULL)
    {
        if (strcasecmp(temp->title, searchName) == 0)
        {
            break;
        }
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("No Such Books has been Found!\n");
        return;
    }

    viewByName(searchName);
}

void searchByAuthor()
{
    char searchAuthor[50];
    printf("Enter the Author: \n");
    scanf(" %49[^\n]", searchAuthor);
    book *temp = bookHead;
    while (temp != NULL)
    {
        if (strcasecmp(temp->author, searchAuthor) == 0)
        {
            break;
        }
        temp = temp->next;
    }
    if (temp == NULL)
    {
        printf("No such Author's has been Found!\n");
        return;
    }

    viewByAuthor(searchAuthor);
}