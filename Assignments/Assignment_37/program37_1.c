#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;


//////////////////////////////////////////////////////////////
//  
//      Function Name : Minimum
//      Input         : Linked List
//      OUTPUT        : Integar
//      DESCRIPTION   : Find the perfect elements inside the linked list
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
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn =(PNODE)malloc(sizeof(NODE));

    newn -> next = NULL;
    newn -> data = no;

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

void DisplayPerfect(PNODE Head)
{
    int i = 0, iSum = 0;
    while(Head != NULL)
    {
        iSum = 0;
        for(i = 1; i <= Head -> data / 2; i++)
        {
                if(Head -> data % i == 0)
                {
                    iSum += i;
                } 
                     
        }
        if(Head -> data >= 1 && Head -> data == iSum)
        {
            printf(" %d ",Head -> data);
        } 

        Head = Head -> next;
    }

}


int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    DisplayPerfect(head);



    return EXIT_SUCCESS;
}