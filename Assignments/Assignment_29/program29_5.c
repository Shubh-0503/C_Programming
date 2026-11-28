#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Frequency
//      Input         : Integar, Integar, Array
//      OUTPUT        : Integar
//      DESCRIPTION   : Count number Divisibel by how may times inside the Array.
//      Date          : 28/11/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % iNo == 0)
        {
            iCount++;
        }
       
    }
    return iCount;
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

    printf("Enter the number that you want to Count fewquency : \n");
    scanf("%d",&iValue);

    iRet = Frequency(ptr, iSize, iValue);

    printf("Result is %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}