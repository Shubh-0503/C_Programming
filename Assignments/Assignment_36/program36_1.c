#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : SearchFirstOcc
//      Input         : Linked List
//      OUTPUT        : Integar
//      DESCRIPTION   : Find the first Occurrence in Linked list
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

int SearchFirstOcc(PNODE Head, int no)
{
    int iInd = 0;
    while(Head != NULL)
    {
        iInd++;
        if(Head -> data == no)
        {
            return iInd;
        }
        
        Head = Head -> next;
    }
}

int main()
{
    PNODE head = NULL;

    int iRet = 0;

    InsertFirst(&head,70);
    InsertFirst(&head,60);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);


    iRet = SearchFirstOcc(head,30);

    printf("Number index No is : %d\n",iRet);


    return EXIT_SUCCESS;
}