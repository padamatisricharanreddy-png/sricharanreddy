#include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
    int fd, n;
    char buff[50];

    printf("Enter text for the file:\n");

    n = read(0, buff, sizeof(buff));

    fd = open("example2.txt", O_CREAT | O_WRONLY, 0777);

    if (fd == -1)
    {
        perror("open");
        exit(1);
    }

    write(fd, buff, n);

    close(fd);

    return 0;
}
 
