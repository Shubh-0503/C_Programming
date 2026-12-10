#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Display
//      Input         : Integar
//      OUTPUT        : Integar
//      DESCRIPTION   : Display summation of number
//      Date          : 10/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////
int Sum(int iNo)
{
   static int iCnt = 0, iSum = 0, ld = 0;
    
    if(iNo != 0)
    {
        ld = iNo % 10;
        iSum = iSum + ld;
        iNo = iNo / 10;
        Sum(iNo);
        
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("Sumation is: %d\n",iRet);

    return EXIT_SUCCESS;
}