#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : SearchLastOcc
//      Input         : Linked List
//      OUTPUT        : Integar
//      DESCRIPTION   : Find the Secound Occurrence in Linked list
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

int SearchLastOcc(PNODE Head, int no)
{
    int ind = 0, SacoundOcc = 0;
    while(Head != NULL)
    {               
        ind++;

        if(Head -> data == no)
        {
            SacoundOcc++;
        }
        if(SacoundOcc == 2)
        {
            return ind;
        }

        Head  = Head -> next;
    }
}

int main()
{
    PNODE head = NULL;

    int iRet = 0;

    InsertFirst(&head,70);
    InsertFirst(&head,30);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);


    iRet = SearchLastOcc(head,30);

    printf("Secount Occurence is : %d \n",iRet);    // 6

    return EXIT_SUCCESS;
}