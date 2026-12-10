#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : MAx
//      Input         : Integar
//      OUTPUT        : Integar
//      DESCRIPTION   : using recursive Display max digit in the given number
//      Date          : 10/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int Max(int iNo)
{
    static int iMax = 0, ld = 0;
    if(iNo != 0)
    {
        ld = iNo % 10;
        if(iMax < ld)
        {
            iMax = ld;
        }
        iNo = iNo / 10;
        Max(iNo);        
    }
    return iMax;
}
int main()
{
    int iValue = 0, iRet = 0;
    
    printf("Enter the Number :\n");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}