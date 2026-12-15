#include "library.h"

void column_width(int *idW, int *titleW, int *authorW, int *quantityW)
{
    book *temp = bookHead;

    char num[20];

    *idW = strlen("ID");
    *titleW = strlen("Title");
    *authorW = strlen("Author");
    *quantityW = strlen("Quantity");

    while (temp != NULL)
    {
        snprintf(num, sizeof(num), "%d", temp->id);
        if (strlen(num) > *idW)
        {
            *idW = strlen(num);
        }

        if (strlen(temp->title) > *titleW)
        {
            *titleW = strlen(temp->title);
        }

        if (strlen(temp->author) > *authorW)
        {
            *authorW = strlen(temp->author);
        }

        snprintf(num, sizeof(num), "%d", temp->quantity);
        if (strlen(num) > *quantityW)
        {
            *quantityW = strlen(num);
        }

        temp = temp->next;
    }
}

void print_border(int idW, int titleW, int authorW, int quantityW)
{
    printf("+");

    for (int i = 0; i < idW + 2; i++)
    {
        printf("-");
    }
    printf("+");

    for (int i = 0; i < titleW + 2; i++)
    {
        printf("-");
    }
    printf("+");

    for (int i = 0; i < authorW + 2; i++)
    {
        printf("-");
    }
    printf("+");

    for (int i = 0; i < quantityW + 2; i++)
    {
        printf("-");
    }
    printf("+\n");
}

void book_view()
{
    book *temp = bookHead;
    int idW, titleW, authorW, quantityW;

    if (!temp)
    {
        printf("No Books has been found!\n");
        return;
    }

    column_width(&idW, &titleW, &authorW, &quantityW);

    print_border(idW, titleW, authorW, quantityW);

    printf("| %-*s | %-*s | %-*s | %-*s |\n", idW, "ID", titleW, "Title", authorW, "Author", quantityW, "Quantity");

    print_border(idW, titleW, authorW, quantityW);

    while (temp != NULL)
    {
        printf("| %-*d | %-*s | %-*s | %*d |\n", idW, temp->id, titleW, temp->title, authorW, temp->author, quantityW, temp->quantity);
        temp = temp->next;
    }

    print_border(idW, titleW, authorW, quantityW);
}

// %-*s left aligned and takes the field width dynamically
// column_width function used to calcualte the width of the column with the help calculating the str length of users input
// print_border used to print border with the id,title,author,quantity width

// viewByName - fetches the details using book name
void viewByName(char *delTitle)
{

    book *temp = bookHead;
    int idW, titleW, authorW, quantityW;

    if (!temp)
    {
        printf("No Books has been found!\n");
        return;
    }

    column_width(&idW, &titleW, &authorW, &quantityW);

    print_border(idW, titleW, authorW, quantityW);

    printf("| %-*s | %-*s | %-*s | %-*s |\n", idW, "ID", titleW, "Title", authorW, "Author", quantityW, "Quantity");

    print_border(idW, titleW, authorW, quantityW);

    while (temp != NULL)
    {
        if (strcasecmp(temp->title, delTitle) == 0)
        {
            printf("| %-*d | %-*s | %-*s | %*d |\n", idW, temp->id, titleW, temp->title, authorW, temp->author, quantityW, temp->quantity);
        }
        temp = temp->next;
    }

    print_border(idW, titleW, authorW, quantityW);
}

// viewById - fetches the details using Book Id
void viewById(int viewId)
{

    book *temp = bookHead;
    int idW, titleW, authorW, quantityW;

    if (!temp)
    {
        printf("No Books has been found!\n");
        return;
    }

    column_width(&idW, &titleW, &authorW, &quantityW);

    print_border(idW, titleW, authorW, quantityW);

    printf("| %-*s | %-*s | %-*s | %-*s |\n", idW, "ID", titleW, "Title", authorW, "Author", quantityW, "Quantity");

    print_border(idW, titleW, authorW, quantityW);

    while (temp != NULL)
    {
        if (temp->id == viewId)
        {
            printf("| %-*d | %-*s | %-*s | %*d |\n", idW, temp->id, titleW, temp->title, authorW, temp->author, quantityW, temp->quantity);
        }
        temp = temp->next;
    }

    print_border(idW, titleW, authorW, quantityW);
}

// viewByAuthor - fetches the detail using author's name
void viewByAuthor(char *viewAuthor)
{

    book *temp = bookHead;
    int idW, titleW, authorW, quantityW;

    if (!temp)
    {
        printf("No Books has been found!\n");
        return;
    }

    column_width(&idW, &titleW, &authorW, &quantityW);

    print_border(idW, titleW, authorW, quantityW);

    printf("| %-*s | %-*s | %-*s | %-*s |\n", idW, "ID", titleW, "Title", authorW, "Author", quantityW, "Quantity");

    print_border(idW, titleW, authorW, quantityW);

    while (temp != NULL)
    {
        if (strcasecmp(temp->author, viewAuthor) == 0)
        {
            printf("| %-*d | %-*s | %-*s | %*d |\n", idW, temp->id, titleW, temp->title, authorW, temp->author, quantityW, temp->quantity);
        }
        temp = temp->next;
    }

    print_border(idW, titleW, authorW, quantityW);
}

