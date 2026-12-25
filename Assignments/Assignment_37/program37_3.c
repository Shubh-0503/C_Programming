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
//      Function Name : AdditionEven
//      Input         : Linked List
//      OUTPUT        : 
//      DESCRIPTION   : Find the Even  elements and Calculate Addition inside the linked list
//      Date          : 20/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int AdditionEven(PNODE Head)
{
    int iSum = 0;

    while(Head != NULL)
    {
        if(Head -> data % 2 == 0)
        {
            iSum += Head -> data;
        }
        Head = Head -> next;
    }
    return iSum;
}


int main()
{
   PNODE First = NULL;
   int iRet = 0;

   InsertFirst(&First,41);
   InsertFirst(&First,32);
   InsertFirst(&First,20);
   InsertFirst(&First,11);
   
   iRet = AdditionEven(First);

   printf("Addition is all Even elements are : %d ",iRet);


    return EXIT_SUCCESS;
}