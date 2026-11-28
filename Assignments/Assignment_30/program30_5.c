#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Product
//      Input         : Integar, Array
//      OUTPUT        : Integar
//      DESCRIPTION   : inside the array odd elements calculate the product of that elements.
//      Date          : 28/11/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int Product(int Arr[], int iLength)
{
    int iCnt = 0, iMul = 0;

    iMul = 1;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 != 0)
        {
            iMul = iMul * Arr[iCnt];
        }
    }
    return iMul;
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

    iRet = Product(ptr,iSize);

    printf("Product of Odd number is: %d ",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}