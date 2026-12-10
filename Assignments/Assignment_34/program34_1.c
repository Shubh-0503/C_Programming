#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Display
//      Input         : Integar
//      OUTPUT        : 
//      DESCRIPTION   : Using recursive function display * Pattern and Reverse number
//      Date          : 10/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = 1;
    if(iNo >= iCnt)
    {
        printf("%d\t *\t",iNo);
        iNo--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}