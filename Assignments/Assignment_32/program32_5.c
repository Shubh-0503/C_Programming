#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Display
//      Input         : 
//      OUTPUT        : 
//      DESCRIPTION   : Using recursive function display a to f character
//      Date          : 07/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 1;
    static char ch = 'a';

    if(iCnt <= 6)
    {
        printf("%c\t",ch);
        ch++;
        iCnt++;
        Display();
    }
};

int main()
{
    Display();

    return EXIT_SUCCESS;
}