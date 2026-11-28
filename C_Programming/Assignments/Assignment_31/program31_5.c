#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : DigitsSum
//      Input         : Integar, Array
//      OUTPUT        : Integar
//      DESCRIPTION   : Display the sum  of digits of each elements.
//      Date          : 28/11/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0, iLd = 0, iSum = 0;
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = 0;
        while (Arr[iCnt] != 0)
        {
            iLd = Arr[iCnt] % 10;
            iSum = iSum + iLd;
            Arr[iCnt] = Arr[iCnt] / 10;
        }
        printf("%d\t", iSum);
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *ptr = NULL;

    printf("Enter number of elements:\n");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if (ptr == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elements %d :", iCnt + 1);
        scanf("%d", &ptr[iCnt]);
    }

    DigitsSum(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}