#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node         
{
    int data;                   
    struct node *next;          
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first,int iNo)      //directly creating new node on head
//we do not need to think about ll is empty or not
{
    PNODE temp = *first;

    *first = (PNODE) malloc(sizeof(NODE));

    (*first)->next = temp;
    (*first)->data = iNo;
}

void InsertLast(PPNODE first, int iNo)
{
    //logic
}

void DisplayLL(PNODE first)
{
    //logic
}

int Count(PNODE first)
{
    //logic
    return 0;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    DisplayLL(head);

    iRet = Count(head);
    printf("Number of Nodes are : %d\n", iRet);

    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    DisplayLL(head);

    iRet = Count(head);
    printf("Number of Nodes are : %d\n", iRet);

    return EXIT_SUCCESS;
}
