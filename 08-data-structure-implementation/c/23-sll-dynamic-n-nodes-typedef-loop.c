#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;                   
    struct node *next;          
}NODE, *PNODE;

int main()
{
    PNODE head = NULL;
    PNODE temp = NULL;
    int iValue = 0;
    int iCnt = 0;

    printf("Enter the number of Nodes:\n");
    scanf("%d", &iValue);

    head = (PNODE)malloc(sizeof(NODE));
    temp = head;

    for(iCnt = 0; iCnt < iValue-1; iCnt++)
    {
        temp->data = iCnt;
        temp->next= (PNODE)malloc(sizeof(NODE));
        temp = temp->next;
    }

    temp->next = NULL;
    temp->data = iCnt;

    temp = head;

    while(temp != NULL)
    {
        printf("| %d | next | -> ", temp->data);
        temp = temp->next;
    }

    printf("null\n");

    free(temp);
    free(head);

    return EXIT_SUCCESS;
}
