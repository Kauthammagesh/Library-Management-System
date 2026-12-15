#include "library.h"

void return_book()
{
    int rId;
    int uId;

    printf("Enter the Book ID: ");
    scanf("%d", &rId);

    printf("\nEnter the User ID: ");
    scanf("%d", &uId);

    issue *Itemp = issueHead;
    book *temp = bookHead;

    while (Itemp != NULL)
    {
        if ((Itemp->bookId == rId) && (Itemp->userId == uId))
        {
            if (Itemp->returnDate != 0)
            {
                printf("This book has already been returned\n");
                return;
            }
            Itemp->returnDate = time(NULL);

            printf("Book Returned Successfully\n");
            break;
        }
        Itemp = Itemp->next;
    }

    if (Itemp == NULL)
    {
        printf("No Matching Records Found!\n");
        return;
    }

    while (temp != NULL)
    {
        if (temp->id == rId)
        {
            temp->quantity++;
            break;
        }
        temp = temp->next;
    }

    viewById(rId);
    fine_cal();
}