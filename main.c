#include "library.h"

book *bookHead = NULL;
user *userHead = NULL;
issue *issueHead = NULL;

int main()
{
    char op;

    book_load();
    issues_load();

    while (1)
    {
        printf("\n\t+-----------------------------------------------------------+\n");
        printf("\t|                 Book Management System                    |\n");
        printf("\t+-----------------------------------------------------------+\n");
        printf("\t| 1.  Add New Book                                          |\n");
        printf("\t| 2.  Update Book Details                                   |\n");
        printf("\t| 3.  Remove Book                                           |\n");
        printf("\t| 4.  Search Book                                           |\n");
        printf("\t| 5.  View All Book                                         |\n");
        printf("\t| 6.  Issue Book                                            |\n");
        printf("\t| 7.  Return Book                                           |\n");
        printf("\t| 8.  List Issued Book                                      |\n");
        printf("\t| 9.  Save                                                  |\n");
        printf("\t| 0.  Exit                                                  |\n");
        printf("\t+-----------------------------------------------------------+\n");

        printf("\nEnter the Option: ");
        scanf(" %c", &op);

        switch (op)
        {
        case '1':
            book_add();
            break;
        case '2':
            book_update();
            break;
        case '3':
            book_delete();
            break;
        case '4':
            book_search();
            break;
        case '5':
            book_view();
            break;
        case '6':
            issue_book();
            break;
        case '7':
            return_book();
            break;
        case '8':
            listofIssued_books();
            break;
        case '9':
            book_save();
            issues_save();
            break;
        case '0':
        {
            char co;
            printf("Do you want Save before Exiting ? (Y/N) \n");
            scanf(" %c", &co);
            if (co == 'Y' || co == 'y')
            {
                book_save();
                issues_save();
                        }
            else
            {
                exit(0);
            }
            printf("Saved Successfully!\n");
            exit(0);
        }

        default:
            printf("Invalid Option. Try again\n");
            break;
        }
    }
}