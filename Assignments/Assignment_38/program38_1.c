#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node *next;
};
typedef struct  node NODE;
typedef struct  node *PNODE;
typedef struct  node **PPNODE;


void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn -> next = *Head;
        *Head = newn;
    }
}


//////////////////////////////////////////////////////////////
//  
//      Function Name : Reverse
//      Input         : Linked List
//      OUTPUT        : 
//      DESCRIPTION   : Display Reverese elements inside the linked list
//      Date          : 24/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void Reverse(PNODE Head)
{
    while(Head != NULL)
    {
        int ld = 0, rev = 0;
        while(Head -> data != 0)
        {
            ld = Head -> data % 10;
            rev = (rev * 10) + ld;
            Head -> data = Head -> data / 10;

        }
        printf(" %d ",rev);
        Head = Head -> next;
    }
}


int main()
{

    PNODE First = NULL;

    InsertFirst(&First,89);
    InsertFirst(&First,6);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
    InsertFirst(&First,11);

    Reverse(First);

    return EXIT_SUCCESS;
}