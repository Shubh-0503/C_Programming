#include<stdio.h>
#include<stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include<string.h>
//////////////////////////////////////////////////////////////
//  
//      Function Name : Append
//      Input         : File Name (Character Pointer)
//      OUTPUT        :  None
//      DESCRIPTION   : Open the existing file and add new string at the end.
//      Date          : 30/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void Append(char *FName, char *Str)
{
    int fd = 0, iRet = 0;
    char Buffer[100];

    fd = open(FName,O_WRONLY | O_APPEND);

    if(fd == -1)
    {
        printf("Unable to open...!");        
    }

    write(fd,Str,strlen(Str));

    printf("String Append Successfully..!");
    close(fd);  
}
int main()
{
    char FileName[100];
    char Str[100];

    printf("Enter the file name that you want to opne: ");
    scanf("%99s",FileName);

    printf("Enter the String : ");
    scanf(" %99[^\n]s",Str);

    Append(FileName,Str);

    return EXIT_SUCCESS;
}