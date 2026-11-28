#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

//////////////////////////////////////////////////////////////
//  
//      Function Name : Check
//      Input         : Integar, Integar, Array
//      OUTPUT        : Boolean
//      DESCRIPTION   : Count number Divisibel by how may times inside the Array.
//      Date          : 28/11/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////


BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % iNo == 0)
        {
            bFlag = TRUE;
        }
       
    }
    return bFlag;
}


int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    BOOL bRet = FALSE;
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

    printf("Enter the number that you want to Count frequency : \n");
    scanf("%d",&iValue);

    bRet = Check(ptr, iSize, iValue);

    if(bRet == TRUE)
    {
        printf("Number is present");
    }
    else
    {
        printf("Number is absent");     
    }

    free(ptr);

    return EXIT_SUCCESS;
}