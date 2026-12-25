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
//      Function Name : DisplaySmall
//      Input         : Linked List
//      OUTPUT        : 
//      DESCRIPTION   : Display Smallest elements inside the linked list
//      Date          : 25/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void DisplaySmall(PNODE Head)
{
    while(Head != NULL)
    {
        int temp = Head -> data;
        int ld = 0, small = 10;

        while(temp != 0)
        {
            ld = temp % 10;
            if(small > ld)
            {
                small = ld;
            }
            temp = temp / 10;
        }
        printf(" %d ",small);
        Head = Head -> next;
    }
}


int main()
{

    PNODE First = NULL;

    InsertFirst(&First,415);
    InsertFirst(&First,532);
    InsertFirst(&First,250);
    InsertFirst(&First,11);

    DisplaySmall(First);

    return EXIT_SUCCESS;
}