#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0;

    fd = creat("LB.txt", 0777);

    if(fd == -1)
    {
        printf("Unable to Create A file\n");
    }
    else
    {
        printf("Files gets Succesfully Created  with fd : %d\n",fd);
    }

    return 0;
}