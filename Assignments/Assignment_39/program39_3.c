#include<stdio.h>
#include<stdlib.h>
#include <fcntl.h>
#include <unistd.h>
//////////////////////////////////////////////////////////////
//  
//      Function Name : ReadData
//      Input         : File Name (Character Pointer)
//      OUTPUT        :  None
//      DESCRIPTION   : Open the existing file in read data from that file
//      Date          : 30/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void ReadData(char *FName)
{
    int fd = 0, iRet = 0;
    char Buffer[100];

    fd = open(FName,O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open...!");        
    }

    iRet = read(fd,Buffer,sizeof(Buffer)-1);

    if(iRet > 0)
    {
        Buffer[iRet] = '\0';
        printf("File data is : \n %s\n",Buffer);
    } 
    else if(iRet == 0)
    {
        printf("File is empty");
    }
    else
    {
        printf("Unable to read file... ");
    }
    close(fd);

}
int main()
{
    char FileName[100];

    printf("Enter the file name that you want to opne: ");
    scanf("%s",FileName);

    ReadData(FileName);

    return EXIT_SUCCESS;
}