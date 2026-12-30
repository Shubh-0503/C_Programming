#include<stdio.h>
#include<stdlib.h>
#include <fcntl.h>
#include <unistd.h>
//////////////////////////////////////////////////////////////
//  
//      Function Name : FileSize
//      Input         : File Name (Character Pointer)
//      OUTPUT        :  None
//      DESCRIPTION   : Open the existing file and display  size of file
//      Date          : 30/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void FileSize(char *FName)
{
    int fd = 0, iRet = 0;

    fd = open(FName,O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open...!");        
    }

    iRet = lseek(fd,0,SEEK_END);

    printf("File size id : %d bytes \n",iRet);
    close(fd);

}
int main()
{
    char FileName[100];
    char Str[100];

    printf("Enter the file name that you want to opne: ");
    scanf("%s",FileName);
    

    FileSize(FileName);

    return EXIT_SUCCESS;
}