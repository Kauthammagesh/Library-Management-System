#include "library.h"

void book_load()
{
    FILE *fp = fopen("books.csv", "r");

    if (fp == NULL)
    {
        printf("No existing book records found.\n");
        return;
    }

    book *newbook;

    while (1)
    {
        newbook = malloc(sizeof(book));

        if (newbook == NULL)
        {
            printf("Memory allocation failed!\n");
            fclose(fp);
            return;
        }

        if (fscanf(fp, "%d,%99[^,],%99[^,],%d",
                   &newbook->id,
                   newbook->title,
                   newbook->author,
                   &newbook->quantity) != 4)
        {
            free(newbook);
            break;
        }

        newbook->next = NULL;

        if (bookHead == NULL)
        {
            bookHead = newbook;
        }
        else
        {
            book *temp = bookHead;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newbook;
        }
    }

    fclose(fp);

    printf("Books loaded successfully!\n");
}

void issues_load()
{
    FILE *fp = fopen("issues.csv", "r");

    if (fp == NULL)
    {
        printf("No issue records found!\n");
        return;
    }

    issue *newnode;
    issue *temp;

    while (1)
    {
        newnode = (issue *)malloc(sizeof(issue));

        if (newnode == NULL)
        {
            printf("Memory allocation failed!\n");
            fclose(fp);
            return;
        }

        if (fscanf(fp, "%d|%d|%49[^|]|%d|%99[^|]|%ld|%ld|%ld|%f|%d",
                   &newnode->issueId,
                   &newnode->userId,
                   newnode->userName,
                   &newnode->bookId,
                   newnode->bookName,
                   (long *)&newnode->issueDate,
                   (long *)&newnode->dueDate,
                   (long *)&newnode->returnDate,
                   &newnode->fine,
                   &newnode->returned) != 10)
        {
            free(newnode);
            break;
        }

        newnode->next = NULL;

        if (issueHead == NULL)
        {
            issueHead = newnode;
        }
        else
        {
            temp = issueHead;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }

    fclose(fp);
    printf("Issue records loaded successfully!\n");
}