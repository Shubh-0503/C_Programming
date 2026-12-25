#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Maximum
//      Input         : Linked List
//      OUTPUT        : Integar
//      DESCRIPTION   : Find the Maximum elements inside the linked list
//      Date          : 16/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = no;
    newn -> next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn -> next = *Head;
        *Head  = newn;
    }
}

int Maximum(PNODE Head)
{
    int iLarg = 0;

    while(Head != NULL)
    {
        if(iLarg < Head -> data)
        {
            iLarg = Head -> data;
        }
        Head = Head -> next;
    }
    return iLarg;
}
int main()
{
    PNODE head = NULL;

    int iRet = 0;

    
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);


    iRet = Maximum(head);

    printf("Largest element in the linked list : %d \n",iRet);    // 40

    return EXIT_SUCCESS;
}