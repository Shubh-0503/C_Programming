#include<stdio.h>
#include<stdlib.h>
#include <fcntl.h>
#include <unistd.h>

//////////////////////////////////////////////////////////////
//  
//      Function Name : CreateFile
//      Input         : character Array
//      OUTPUT        : 
//      DESCRIPTION   : Create file  
//      Date          : 30/12/2026
//      Author        : Shubham Rambhau Bhagde
//
//
//////////////////////////////////////////////////////////////

void CreateFile(char *FName)
{
    int fd = 0;

    fd = creat(FName,0777);


    if(fd != -1)
    {
        printf("File Created successfully...");
    }
    else
    {
        printf("Unable to Created File...!");
    }

    
}
int main()
{
    char FileName[100];

    printf("Enter the file name that you want to Create: ");
    scanf("%s",FileName);

    CreateFile(FileName);

    return EXIT_SUCCESS;
}