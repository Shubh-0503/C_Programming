#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Display
//      Input         : 
//      OUTPUT        : 
//      DESCRIPTION   : Using recursive function display * Pattern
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
        printf("*\t");
        iCnt++;
        Display();
    }
};

int main()
{
    Display();

    return EXIT_SUCCESS;
}