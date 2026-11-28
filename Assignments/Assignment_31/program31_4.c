#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Digits
//      Input         : Integar, Array
//      OUTPUT        : Integar
//      DESCRIPTION   : find the element inside the Array and dispay the elements which is 3 numbers inside itself.
//      Date          : 28/11/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0, iLd = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    { 
        if((Arr[iCnt] >= 100) && (Arr[iCnt] <= 999))
        {
            printf("%d\t",Arr[iCnt]);
        }

    }


}
int main()
{
    int iSize = 0, iCnt = 0;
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
    Digits(ptr,iSize);


    free(ptr);

    return EXIT_SUCCESS;
}