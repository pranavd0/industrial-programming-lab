#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node         
{
    int data;                   
    struct node *next;          
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first,int iNo)
{
    //logic
}

void InsertLast(PPNODE first,int iNo)
{
    //logic
}

void DisplayLL(PNODE first)
{
    //logic
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    DisplayLL(head);

    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    DisplayLL(head);

    return EXIT_SUCCESS;
}
