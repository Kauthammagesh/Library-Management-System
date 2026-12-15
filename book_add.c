#include "library.h"

void book_add()
{
    book *temp;
    book *newnode = (book *)malloc(sizeof(book));

    if (newnode == NULL)
    {
        printf("Memory Allocation is Failed\n");
        return;
    }

    newnode->next = NULL;

    do
    {
        temp = bookHead;
        newnode->id = rand() % 9000 + 1000;
        while (temp != NULL)
        {

            if (newnode->id == temp->id)
            {
                break;
            }
            temp = temp->next;
        }

    } while (temp != NULL);

    printf("Book Id: %d\n", newnode->id);

    printf("Enter the Title: ");
    scanf(" %99[^\n]", newnode->title);

    printf("Enter the Author: ");
    scanf(" %49[^\n]", newnode->author);

    printf("Enter the Quantity: ");
    scanf("%d", &newnode->quantity);

    temp = bookHead;

    if (bookHead == NULL)
    {
        bookHead = newnode;
    }
    else
    {
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
    }

    printf("\nBook Added Successfully!\n");
}