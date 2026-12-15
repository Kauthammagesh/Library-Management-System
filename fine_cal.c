#include "library.h"

void fine_cal()
{
    issue *Itemp = issueHead;
    int fine;
    int days;

    while (Itemp != NULL)
    {
        if (Itemp->returnDate <= Itemp->dueDate)
        {
            printf("No Fine\n");
        }
        else
        {
            days = difftime(Itemp->returnDate, Itemp->dueDate) / (60 * 60 * 24);
            fine = days * 7;

            printf("Book ID %d\n", Itemp->bookId);
            printf("Fine: RS %d\n", fine);
        }
        Itemp = Itemp->next;
    }
}
