#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0;

    fd = open("PPA.txt", O_RDWR);

    if(fd == -1)
    {
        printf("Unable to open A file\n");
    }
    else
    {
        printf("Files gets Succesfully opened  with fd : %d\n",fd);
        write(fd,"JAY GANESH",10);
        close(fd);
    }

    return 0;
}