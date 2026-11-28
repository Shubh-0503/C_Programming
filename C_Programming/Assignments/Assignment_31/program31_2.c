#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Minimum
//      Input         : Integar, Array
//      OUTPUT        : Integar
//      DESCRIPTION   : find the Minimum element inside the Array.
//      Date          : 28/11/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////


int Minimum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMin = 0; 
    
    iMin = Arr[0];

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return iMin;
}
int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *ptr = NULL;

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elements %d :",iCnt+1);
        scanf("%d",&ptr[iCnt]);

    }

    iRet = Minimum(ptr,iSize);

    printf("Minimum number is: %d ",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}