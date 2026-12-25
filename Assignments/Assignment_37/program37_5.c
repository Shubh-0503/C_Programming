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

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> next = NULL;
    newn -> data = iNo;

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
//      Function Name : SumDigit
//      Input         : Linked List
//      OUTPUT        : Intger
//      DESCRIPTION   : Find the Sum of Digit  inside the linked list
//      Date          : 20/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void SumDigit(PNODE Head)
{
    
    while (Head != NULL)
    {
        int iSum = 0, rem = 0, ld = 0;

        while(Head -> data != 0)
        {
             ld = Head -> data % 10;
             iSum = iSum + ld;
             Head -> data = Head -> data / 10;
        }   
        printf(" %d ",iSum); 
        Head = Head -> next;
    }
    
}

int main()
{
   PNODE First = NULL;
   int iRet = 0;

   InsertFirst(&First,640);
   InsertFirst(&First,240);
   InsertFirst(&First,20);
   InsertFirst(&First,230);
   InsertFirst(&First,110);
   
   SumDigit(First);

    return EXIT_SUCCESS;
}