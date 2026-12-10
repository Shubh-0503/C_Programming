#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : WhiteSpace
//      Input         : String
//      OUTPUT        : Integar
//      DESCRIPTION   : using recursive Display white Spaces inside string
//      Date          : 10/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    static int iCount = 0, i = 0;
    if(str[i] != '\0')
    {
        if(str[i] == ' ')
        {
            iCount++;
            printf("%c",str[i]);
        }
        i++;
        WhiteSpace(str);
    }
    return iCount;

}

int main()
{
    int iRet = 0;

    char Arr[20] = {'\0'};

    printf("Enter the String:\n");
    scanf("%[^\n]",Arr);

    iRet = WhiteSpace(Arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;

}