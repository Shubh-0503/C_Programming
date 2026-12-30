#include<stdio.h>
#include<stdlib.h>
#include <fcntl.h>
#include <unistd.h>
//////////////////////////////////////////////////////////////
//  
//      Function Name : DisplayN
//      Input         : File Name (Character Pointer), Integar
//      OUTPUT        : None
//      DESCRIPTION   : Open the existing file and read number of character.
//      Date          : 30/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void DisplayN(char *FName, int iNo)
{
    int fd = 0, iRet = 0;
    char Buffer[100];

    fd = open(FName,O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open...!");        
    }

    iRet = read(fd,Buffer,iNo);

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
    int iValue = 0;

    printf("Enter the file name that you want to opne: ");
    scanf("%s",FileName);

    printf("Enter the number of Characters : ");
    scanf("%d",&iValue);


    DisplayN(FileName,iValue);

    return EXIT_SUCCESS;
}