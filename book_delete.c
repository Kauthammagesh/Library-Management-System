#include "library.h"

void book_delete()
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
    printf("|        Remove Book           |\n");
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
        deleteById();
        break;
    case 'b':
        deleteByName();
        break;
    case 'c':
        break;
    default:
        printf("Invalid Choice! Try again\n");
    }
}

void deleteById()
{
    book_view();

    deleteConfirmation();
}

void deleteByName()
{
    book *temp = bookHead;
    char delTitle[100];
    int count = 0;

    printf("Enter the Book Name: \n");
    scanf(" %49[^\n]", delTitle);

    while (temp != NULL)
    {
        if (strcasecmp(temp->title, delTitle) == 0)
        {
            count++;
        }
        temp = temp->next;
    }

    if (count == 0)
    {
        printf("No such books has been found\n");
        return;
    }

    if (count == 1)
    {
        viewByName(delTitle);
        printf("Select the Book ID to Remove\n");
        deleteConfirmation();
    }

    if (count > 1)
    {
        printf("Multiple Books found with the Same Title\n");
        viewByName(delTitle);
        printf("Select the Book ID to Remove \n");
        deleteConfirmation();
    }
}

void deleteConfirmation()
{
    book *prevnode = NULL;
    book *temp = bookHead;
    int delId;
    char confirm;

    printf("Enter the Book ID: ");
    scanf("%d", &delId);

    while (temp != NULL)
    {
        if (temp->id == delId)
        {

            printf("\n------------------------------\n");
            printf("     Confirm Book Removal       \n");
            printf("------------------------------\n");
            printf("Book ID    : %d\n", temp->id);
            printf("Book Title : %s\n", temp->title);
            printf("Author     : %s\n", temp->author);
            printf("------------------------------\n");

            printf("Are you sure you want to remove this book? (Y/N) \n");
            scanf(" %c", &confirm);

            if (confirm == 'Y' || confirm == 'y')
            {
                if (prevnode == NULL)
                {
                    bookHead = temp->next;
                }
                else
                {
                    prevnode->next = temp->next;
                }

                free(temp);
                printf("Book Removed Successfully!\n");
                book_view();
            }
            else
            {
                printf("Book remove Cancelled!\n");
            }
            return;
        }
        prevnode = temp;
        temp = temp->next;
    }

    printf("Book ID Not Found !\n");
}