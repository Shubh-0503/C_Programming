#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////
//  
//      Function Name : Display
//      Input         : Integar, Array
//      OUTPUT        : 
//      DESCRIPTION   : Find the elements inside the array divisible by 5 and 2. 
//      Date          : 28/11/2026
//      Author        : Shubham Rambhau Bhagde
//
//
////////////////////////////////////////////////////////////////////////////////////


void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2 == 0) && (Arr[iCnt] % 5 == 0))
        {
            printf(" %d Divisible by 5 and Even Number\n",Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0 ;
    int *ptr = NULL;

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);

    }

    Display(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}