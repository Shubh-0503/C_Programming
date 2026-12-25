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
//      Function Name : DisplayPallindrome
//      Input         : Linked List
//      OUTPUT        : 
//      DESCRIPTION   : Check pallindrome elements inside the linked list
//      Date          : 24/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void DisplayPallindrome(PNODE Head)
{
    while(Head != NULL)
    {
        int temp  = 0;
        temp = Head -> data;
        int ld = 0, rev = 0;
        while(temp != 0)
        {
            ld = temp % 10;
            rev = (rev * 10) + ld;
            temp = temp / 10;

        }
        if(rev == Head -> data)
        {
            printf(" %d ",Head -> data);
        }
        Head = Head -> next;
    }
}


int main()
{

    PNODE First = NULL;

    InsertFirst(&First,89);
    InsertFirst(&First,6);
    InsertFirst(&First,414);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
    InsertFirst(&First,11);

    DisplayPallindrome(First);

    return EXIT_SUCCESS;
}