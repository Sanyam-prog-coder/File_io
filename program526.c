#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fdSrc = 0, fdDest = 0;
    char FSource[100] = {'\0'};
    char FDest[100] = {'\0'};
    char Buffer[100] = {'\0'};
    int iRet = 0;

    printf("Enter the Name of Source file : \n");
    scanf("%s",FSource);

    printf("Enter the Name of Destination file : \n");
    scanf(" %s",FDest);

    fdSrc = open(FSource,O_RDONLY);
    if(fdSrc == -1)
    {
        printf("Unable to open Source file\n");
        return -1;
    }
    
    fdDest = creat(FDest,0777);
    if(fdDest == -1)
    {
        printf("Unable to Create Destination file\n");
        close(fdSrc);
        return -1;
    }
    
    while((iRet = read(fdSrc,Buffer,sizeof(Buffer))) != 0)
    {
        write(fdDest,Buffer,iRet);
    }
    printf("File Copyed Succeful\n");

    close(fdSrc);
    close(fdDest);

    return 0;
}