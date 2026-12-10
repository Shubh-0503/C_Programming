#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Display
//      Input         : 
//      OUTPUT        : 
//      DESCRIPTION   : Using recursive function display 5 to 1 Number
//      Date          : 07/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 5;
    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display();
    }
};

int main()
{
    Display();

    return EXIT_SUCCESS;
}