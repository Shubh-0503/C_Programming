#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Display
//      Input         : Integar
//      OUTPUT        : 
//      DESCRIPTION   : Using recursive function display reverse number
//      Date          : 07/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void Display(int iNo)
{
   static int iCnt = 1;  

    if(iNo >= iCnt)
    {
        printf("%d\t",iNo);
        
        iNo--;
        Display(iNo);
        
    }
};

int main()
{
    int iValue = 0;

    printf("Enter the Number:\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}