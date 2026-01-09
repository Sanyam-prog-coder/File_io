#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0;

    fd = open("January.txt", O_RDWR | O_CREAT, 0777);

    if(fd == -1)
    {
        printf("Unable to open A file\n");
    }
    else
    {
        printf("Files gets Succesfully opened  with fd : %d\n",fd);
        write(fd,"JAY GANESH",3);
        close(fd);
    }

    return 0;
}