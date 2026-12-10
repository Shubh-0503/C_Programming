#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Min
//      Input         : Integar
//      OUTPUT        : Integar
//      DESCRIPTION   : using recursive Display Min digit in the given number
//      Date          : 10/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int Min(int iNo)
{
    static int ld = 0, iMin = 9;
    if(iNo != 0)
    {
        ld = iNo % 10;
        if(iMin >= ld)
        {
            iMin = ld;

        }
        iNo = iNo / 10;
        Min(iNo);
    }  
    return iMin;  
}
int main()
{
    int iValue = 0, iRet = 0;
    
    printf("Enter the Number :\n");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}