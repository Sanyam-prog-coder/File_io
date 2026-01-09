#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0, iRet = 0;
    char Fname[100] = {'\0'};
    char Buffer[100] = {'\0'};

    printf("Enter the name of file : \n");
    scanf("%s",Fname);
    
    fd = open(Fname,O_RDWR);

    if(fd != -1)
    {
        printf("file succesfully opend\n");

        iRet = read(fd,Buffer,10);

        printf("data from file is : \n");
        iRet = write(1,Buffer,iRet);

        printf("\n");

        close(fd);
    }
    else
    {
        printf("there is no such file\n");
    }
    return 0;
}