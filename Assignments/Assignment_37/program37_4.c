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
//      Function Name : SecMaximum
//      Input         : Linked List
//      OUTPUT        : Intger
//      DESCRIPTION   : Find the Prime elements inside the linked list
//      Date          : 20/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////
int SecMaximum(PNODE Head)
{
    int Max = 0 , secMax = 0;

    while(Head != NULL)
    {
        if(Head -> data > Max)
        {
            secMax = Max;
            Max = Head -> data;
        }
        else if(Head -> data > secMax && Head -> data != Max)
        {
            secMax = Head -> data;
        }

        Head = Head -> next;
    }
    return secMax;
}


int main()
{
   PNODE First = NULL;
   int iRet = 0;

   InsertFirst(&First,240);
   InsertFirst(&First,320);
   InsertFirst(&First,230);
   InsertFirst(&First,110);
   
   iRet = SecMaximum(First);

   printf(" Secound Maxmum elements is : %d ",iRet);


    return EXIT_SUCCESS;
}