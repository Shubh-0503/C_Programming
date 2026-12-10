#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Strlen
//      Input         : String
//      OUTPUT        : Integar
//      DESCRIPTION   : using recursive Display Total no of characters in the string 
//      Date          : 10/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int Strlen(char *str)
{
    static int iCunt = 0;
    if(*str != '\0')
    {
        iCunt++;
        str++;
        Strlen(str);
    }
    return iCunt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter the String:\n");
    scanf("%s",arr);

    iRet = Strlen(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}