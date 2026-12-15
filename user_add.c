#include "library.h"

void user_add()
{
    user *temp;
    user *newnode = (user *)malloc(sizeof(user));

    if (newnode == NULL)
    {
        printf("Memory Allocation Failed\n");
        return;
    }
    newnode->next = NULL;

    printf("Enter the User ID: ");
    scanf("%d", &newnode->userId);

    printf("Enter the User Name: ");
    scanf(" %49[^\n]", newnode->userName);

    if (userHead == NULL)
    {
        userHead = newnode;
        return;
    }

    temp = userHead;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newnode;
}