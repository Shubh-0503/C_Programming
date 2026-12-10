#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : Small
//      Input         : String
//      OUTPUT        : Integar
//      DESCRIPTION   : using recursive Display small alphabets inside string
//      Date          : 10/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int Small(char *str)
{
    static int i = 0, iCount = 0;
    if(str[i] != '\0')
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            iCount++;
        }
        i++;
        Small(str);
    }
    return iCount;

}
int main()
{
    int iRet = 0;

    char Arr[20] = {'\0'};

    printf("Enter the String:\n");
    scanf("%[^\n]",Arr);

    iRet = Small(Arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;

}