#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Reverse
//      Input         : Integar
//      OUTPUT        : Integar
//      DESCRIPTION   : using recursive Display Reverse Number
//      Date          : 10/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int rev = 0, ld = 0;
    if(iNo != 0)
    {
        ld = iNo % 10;
        rev = rev * 10 + ld;
        iNo = iNo / 10;
        Reverse(iNo);
    } 
    return rev;   
}
int main()
{
    int iValue = 0, iRet = 0;
    
    printf("Enter the Number :\n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}