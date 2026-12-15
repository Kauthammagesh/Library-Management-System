#include "library.h"

void issue_book()
{
    book *temp = bookHead;
    user *Utemp;
    issue *newnode;
    issue *Itemp;

    int bookIssueId;
    int issueId = 10000;

    printf("Enter the Book ID: ");
    scanf("%d", &bookIssueId);

    while (temp != NULL)
    {
        if (temp->id == bookIssueId)
        {
            break;
        }
        temp = temp->next;
    }
    if (temp == NULL)
    {
        printf("Invalid Book Id, No Such Books has been Found!\n");
        return;
    }

    if (temp->quantity <= 0)
    {
        printf("No Copies Available!\n");
        return;
    }

    viewById(bookIssueId);

    user_add();

    Utemp = userHead;
    if (Utemp == NULL)
    {
        printf("User Creation Failed!\n");
        return;
    }

    while (Utemp->next != NULL)
    {
        Utemp = Utemp->next;
    }

    newnode = (issue *)malloc(sizeof(issue));

    if (newnode == NULL)
    {
        printf("Memory allocation Failed\n");
        return;
    }

    newnode->fine = 0.0;
    newnode->returned = 0;
    newnode->returnDate = 0;

    newnode->next = NULL;

    Itemp = issueHead;

    while (Itemp != NULL)
    {
        if (Itemp->issueId >= issueId)
        {
            issueId = Itemp->issueId + 1;
        }
        Itemp = Itemp->next;
    }
    newnode->issueId = issueId;

    newnode->userId = Utemp->userId;
    strcpy(newnode->userName, Utemp->userName);

    newnode->bookId = temp->id;
    strcpy(newnode->bookName, temp->title);

    newnode->issueDate = time(NULL);
    struct tm due = *localtime(&newnode->issueDate);
    due.tm_mday += 7;
    newnode->dueDate = mktime(&due);

    newnode->returnDate = 0;

    if (issueHead == NULL)
    {
        issueHead = newnode;
    }
    else
    {
        Itemp = issueHead;

        while (Itemp->next != NULL)
        {
            Itemp = Itemp->next;
        }
        Itemp->next = newnode;
    }

    temp->quantity--;

    issue_view();

    printf("Issued Book of ID %d Successfully\n", newnode->bookId);
    printf("Updated Number of Copies of Book ID %d is %d\n", newnode->bookId, temp->quantity);
}
