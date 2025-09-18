#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0;
    char Fname[20] = {'\0'};

    printf("Enter the name of File that you want to open : ");
    scanf("%s",Fname);

    //O_RONLY
    //O_WONLY
    //O_RDWR

    fd = open(Fname,O_RDWR);
    if(fd == -1)
    {
        printf("Unable to open file\n");
    }
    printf("File is successfully opened with fd %d\n",fd);

    return 0;

}