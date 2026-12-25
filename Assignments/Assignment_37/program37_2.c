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
//      Function Name : DisplayPrime
//      Input         : Linked List
//      OUTPUT        : 
//      DESCRIPTION   : Find the Prime elements inside the linked list
//      Date          : 20/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void DisplayPrime(PNODE Head)
{
    int i = 0;

    while(Head != NULL)
    {
        if(Head -> data > 1)
        {
            for(i = 2; i < Head -> data; i++)
            {
                if(Head -> data % i == 0)
                {
                    break;
                }
            }
            if(Head -> data == i)
            {
                printf(" %d \n ",Head -> data);
            }
        }
        Head = Head -> next;

    }

}


int main()
{
   PNODE First = NULL;

   InsertFirst(&First,89);
   InsertFirst(&First,22);
   InsertFirst(&First,41);
   InsertFirst(&First,17);
   InsertFirst(&First,20);
   InsertFirst(&First,11);

   DisplayPrime(First);


    return EXIT_SUCCESS;
}