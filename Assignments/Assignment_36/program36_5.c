#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Minimum
//      Input         : Linked List
//      OUTPUT        : Integar
//      DESCRIPTION   : Find the Minimum elements inside the linked list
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

int Minimum(PNODE Head)
{
    int iMin = Head -> data;

    while(Head != NULL)
    {
        if(iMin > Head -> data)
        {
            iMin = Head -> data;
        }
        Head = Head -> next;
    }
    return iMin;
}
int main()
{
    PNODE head = NULL;

    int iRet = 0;

    InsertFirst(&head,640);
    InsertFirst(&head,240);
    InsertFirst(&head,20);
    InsertFirst(&head,230);
    InsertFirst(&head,110);


    iRet = Minimum(head);

    printf("Minimum element in the linked list : %d \n",iRet);    // 40

    return EXIT_SUCCESS;
}