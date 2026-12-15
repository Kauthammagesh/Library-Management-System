#include "library.h"

int updateId;
char updateName[100];

void book_update()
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
    printf("|        Update Book           |\n");
    printf("+------------------------------+\n");
    printf("| A. By Book ID                |\n");
    printf("| B. By Book Name              |\n");
    printf("| C. Back to Main Menu         |\n");
    printf("+------------------------------+\n");

    printf("Enter your Choice: ");
    scanf(" %c", &ch);

    switch (ch | 32)
    {
    case 'a':
        updateById();
        break;
    case 'b':
        updateByName();
        break;
    case 'c':
        break;
    default:
        printf("Invalid Choice! Try again\n");
    }
}

void updateDetails()
{
    book *temp = bookHead;
    char ch;
    printf("What to Update?\n");
    printf(" [T/t] Title\n");
    printf(" [A/a] Author\n");
    printf(" [Q/q] Quantity\n");
    printf("Enter your Choice: \n");
    scanf(" %c", &ch);
    while (temp != NULL)
    {
        if (temp->id == updateId)
        {
            switch (ch | 32)
            {
            case 't':
                printf("New Title: \n");
                scanf(" %99[^\n]", temp->title);
                printf("New Title Updated\n");
                break;

            case 'a':
                printf("New Author: \n");
                scanf(" %49[^\n]", temp->author);
                printf("New Author Updated\n");
                break;

            case 'q':
                printf("New Quantity: \n");
                scanf("%d", &temp->quantity);
                printf("New Quantity Updated\n");
                break;

            default:
                printf("Invalid Option\n");
                return;
            }
        }
        temp = temp->next;
    }
}

void updateById()
{

    book *temp;
    printf("Enter the Book ID: \n");
    scanf("%d", &updateId);

    temp = bookHead;

    while (temp != NULL)
    {
        if (temp->id == updateId)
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
    printf("Current Record\n");

    viewById(updateId);

    updateDetails();
}

void updateByName()
{
    book *temp = bookHead;
    int count = 0;
    printf("Enter the Book Title: \n");
    scanf(" %99[^\n]", updateName);
    while (temp != NULL)
    {
        if (strcasecmp(temp->title, updateName) == 0)
        {
            count++;
        }
        temp = temp->next;
    }

    if (count == 0)
    {
        printf("No Such Books has been Found!\n");
        return;
    }

    if (count == 1)
    {
        viewByName(updateName);
        updateById();
    }

    if (count > 1)
    {
        printf("Multiple Books found with the Same Title\n");
        viewByName(updateName);
        printf("To Update ");
        updateById();
    }
}