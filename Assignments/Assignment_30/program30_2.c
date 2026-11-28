#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : FirstOcc
//      Input         : Integar, Integar, Array
//      OUTPUT        : Integar
//      DESCRIPTION   : Check the number is present in the array and return element index.
//      Date          : 28/11/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iIndex = -1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iIndex = iCnt;
            break;
        }
    }
    return iIndex;
}


int main()
{
    int iSize = 0, iCnt = 0, iRet = 0, iValue = 0;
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

    printf("Enter the number to find its first occurrence : \n");
    scanf("%d",&iValue);

    iRet = FirstOcc(ptr, iSize, iValue);

    printf("Result is %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}