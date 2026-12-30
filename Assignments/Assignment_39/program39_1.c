#include<stdio.h>
#include<stdlib.h>
#include <fcntl.h>
#include <unistd.h>
//////////////////////////////////////////////////////////////
//  
//      Function Name : OpneFile
//      Input         : File Name (Character Pointer)
//      OUTPUT        :  None
//      DESCRIPTION   : Open the existing file in read-only mode
//      Date          : 30/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void OpneFile(char *FName)
{
    int fd = 0;

    fd = creat(FName,0777);

    fd = open(FName,O_RDONLY);

    if(fd != -1)
    {
        printf("Open successfully...");
        close(fd);

    }
    else
    {
        printf("Unable to open...!");
    }
    
}
int main()
{
    char FileName[100];

    printf("Enter the file name that you want to opne: ");
    scanf("%s",FileName);

    OpneFile(FileName);

    return EXIT_SUCCESS;
}