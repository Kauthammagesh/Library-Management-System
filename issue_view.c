#include "library.h"

void issueColumn_width(int *isdW, int *uidW, int *unameW, int *idW, int *titleW, int *isdateW, int *ddateW, int *rdateW)
{
    issue *Itemp = issueHead;

    char num[20];

    *isdW = strlen("Issue ID");
    *uidW = strlen("User ID");
    *unameW = strlen("User Name");
    *idW = strlen("Book ID");
    *titleW = strlen("Book Name");
    *isdateW = strlen("Issue Date");
    *ddateW = strlen("Due Date");
    *rdateW = strlen("Not Returned");

    while (Itemp != NULL)
    {

        snprintf(num, sizeof(num), "%d", Itemp->issueId);
        if (strlen(num) > *isdW)
        {
            *isdW = strlen(num);
        }
        snprintf(num, sizeof(num), "%d", Itemp->userId);
        if (strlen(num) > *uidW)
        {
            *uidW = strlen(num);
        }

        if (strlen(Itemp->userName) > *unameW)
        {
            *unameW = strlen(Itemp->userName);
        }
        snprintf(num, sizeof(num), "%d", Itemp->bookId);
        if (strlen(num) > *idW)
        {
            *idW = strlen(num);
        }

        if (strlen(Itemp->bookName) > *titleW)
        {
            *titleW = strlen(Itemp->bookName);
        }
        if (strlen("DD-MM-YYYY") > *isdateW)
        {
            *isdateW = strlen("DD-MM-YYYY");
        }
        if (strlen("DD-MM-YYYY") > *ddateW)
        {
            *ddateW = strlen("DD-MM-YYYY");
        }
        if (strlen("DD-MM-YYYY") > *rdateW)
        {
            *rdateW = strlen("DD-MM-YYYY");
        }

        Itemp = Itemp->next;
    }
}

void issuePrint_border(int isdW, int uidW, int unameW, int idW, int titleW, int isdateW, int ddateW, int rdateW)
{
    printf("+");

    for (int i = 0; i < isdW + 2; i++)
    {
        printf("-");
    }
    printf("+");

    for (int i = 0; i < uidW + 2; i++)
    {
        printf("-");
    }
    printf("+");

    for (int i = 0; i < unameW + 2; i++)
    {
        printf("-");
    }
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

    for (int i = 0; i < isdateW + 2; i++)
    {
        printf("-");
    }
    printf("+");

    for (int i = 0; i < ddateW + 2; i++)
    {
        printf("-");
    }
    printf("+");

    for (int i = 0; i < rdateW + 2; i++)
    {
        printf("-");
    }
    printf("+\n");
}

void issue_view()
{
    issue *Itemp = issueHead;
    int isdW, uidW, unameW, idW, titleW, isdateW, ddateW, rdateW;
    char issueDate[20];
    char dueDate[20];
    char returnDate[20];

    struct tm *dateInfo;

    if (Itemp == NULL)
    {
        printf("No Issue records has been found!\n");
        return;
    }

    issueColumn_width(&isdW, &uidW, &unameW, &idW, &titleW, &isdateW, &ddateW, &rdateW);

    issuePrint_border(isdW, uidW, unameW, idW, titleW, isdateW, ddateW, rdateW);

    printf("| %-*s | %-*s | %-*s | %-*s | %-*s | %-*s | %-*s | %-*s |\n", isdW, "Issue ID", uidW, "User ID", unameW,
           "User Name", idW, "Book ID", titleW, "Book Name", isdateW, "Issue Date", ddateW, "Due Date", rdateW, "Return Date");

    issuePrint_border(isdW, uidW, unameW, idW, titleW, isdateW, ddateW, rdateW);

    while (Itemp != NULL)
    {
        dateInfo = localtime(&Itemp->issueDate);
        strftime(issueDate, sizeof(issueDate), "%d-%m-%Y", dateInfo);

        dateInfo = localtime(&Itemp->dueDate);
        strftime(dueDate, sizeof(dueDate), "%d-%m-%Y", dateInfo);

        if (Itemp->returnDate == 0)
        {
            strcpy(returnDate, "Not Returned");
        }
        else
        {
            dateInfo = localtime(&Itemp->returnDate);
            strftime(returnDate, sizeof(returnDate), "%d-%m-%Y", dateInfo);
        }

        printf("| %-*d | %-*d | %-*s | %-*d | %-*s | %-*s | %-*s | %-*s |\n", isdW, Itemp->issueId, uidW, Itemp->userId, unameW,
               Itemp->userName, idW, Itemp->bookId, titleW, Itemp->bookName, isdateW, issueDate, ddateW, dueDate,
               rdateW, returnDate);

        Itemp = Itemp->next;
    }
    issuePrint_border(isdW, uidW, unameW, idW, titleW, isdateW, ddateW, rdateW);
}
