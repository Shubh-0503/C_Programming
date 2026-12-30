#include<stdio.h>
#include<stdlib.h>
#include <fcntl.h>
#include <ctype.h>
#include<io.h>



//////////////////////////////////////////////////////////////
//  
//      Function Name : CountWhite
//      Input         : FName (Character Pointer)
//      OUTPUT        :  None
//      DESCRIPTION   : Open the existing file and Count white spaces.
//      Date          : 30/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

int CountWhite(char FName[])
{
    int fd = 0, iCount = 0, iRet = 0;
    char ch = '\0';

    fd = open(FName,O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open the file");
        return -1;
    }


    while((iRet = read(fd, &ch,1))> 0)
    {
        if(ch == ' ' || ch == '\t')
        {
            iCount++;
        }
    }
    
    if(iRet == -1)
    {
        printf("Unable to open file ");
    }
    close(fd);

    return iCount;

}

int main()
{
    char FileName[30];
    int iRet = 0;

    char ch = '\0';

    printf("Enter the File Name: ");
    scanf("%29s",FileName);

    iRet = CountWhite(FileName);

    printf("Number of white Spaces  are %d",iRet);

    return EXIT_SUCCESS;
}