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
//      Function Name : DisplayProduct
//      Input         : Linked List
//      OUTPUT        : 
//      DESCRIPTION   : Display Product of  elements inside the linked list
//      Date          : 24/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void DisplayProduct(PNODE Head)
{
    while(Head != NULL)
    {
        int iMul  =  1, ld = 0 ;
        int temp = 0;

        temp = Head -> data;
        while(temp != 0)
        {
            
            ld = temp % 10;
            if(ld == 0)
            {
                ld = 1;
            }
            iMul = iMul * ld;
            temp = temp / 10;
        }
        printf(" %d ",iMul);
        Head = Head -> next;
    }
}


int main()
{

    PNODE First = NULL;

    InsertFirst(&First,41);
    InsertFirst(&First,32);
    InsertFirst(&First,20);
    InsertFirst(&First,11);

    DisplayProduct(First);

    return EXIT_SUCCESS;
}