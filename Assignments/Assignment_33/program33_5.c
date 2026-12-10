#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Display
//      Input         : Integar
//      OUTPUT        : 
//      DESCRIPTION   : Using recursive function display a to iNo
//      Date          : 07/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void Display(int iNo)
{
   static char ch = 'a';
   static int iCnt = 1;

   if(iCnt <= iNo)
   {
        printf("%c\t",ch);
        ch++;
        iCnt++;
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