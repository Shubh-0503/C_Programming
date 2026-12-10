#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Display
//      Input         : 
//      OUTPUT        : 
//      DESCRIPTION   : Using recursive function 1 to 5 Numbers
//      Date          : 07/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 1;
    if(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display();
    }
};

int main()
{
    Display();

    return EXIT_SUCCESS;
}