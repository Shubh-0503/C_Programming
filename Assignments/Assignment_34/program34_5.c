#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Reverse
//      Input         : Integar
//      OUTPUT        : Integar
//      DESCRIPTION   : using recursive Display reverse number 
//      Date          : 10/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int ld = 0, Rev = 0;

    if(iNo != 0)
    {
        ld = iNo % 10;
        Rev = Rev * 10 + ld;
        iNo = iNo / 10;
        Reverse(iNo);

    }
    return Rev;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("%d",iRet);


    return EXIT_SUCCESS;
}