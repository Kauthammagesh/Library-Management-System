#include "library.h"

void book_save()
{
    FILE *fp = fopen("books.csv", "w");

    if (fp == NULL)
    {
        printf("Unable to open file!\n");
        return;
    }

    book *temp = bookHead;

    while (temp != NULL)
    {
        fprintf(fp, "%d,%s,%s,%d\n",
                temp->id,
                temp->title,
                temp->author,
                temp->quantity);

        temp = temp->next;
    }

    fclose(fp);

    printf("Books saved successfully!\n");
}

void issues_save()
{
    FILE *fp = fopen("issues.csv", "w");

    if (fp == NULL)
    {
        printf("Unable to open issues file!\n");
        return;
    }

    issue *temp = issueHead;

    while (temp != NULL)
    {
        fprintf(fp, "%d|%d|%s|%d|%s|%ld|%ld|%ld|%.2f|%d\n",
                temp->issueId,
                temp->userId,
                temp->userName,
                temp->bookId,
                temp->bookName,
                (long)temp->issueDate,
                (long)temp->dueDate,
                (long)temp->returnDate,
                temp->fine,
                temp->returned);

        temp = temp->next;
    }

    fclose(fp);
    printf("Issue records saved successfully!\n");
}