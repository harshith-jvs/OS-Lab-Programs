#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main()
{
    int fd1, fd2;
    char ch;
    ssize_t n;

    fd1 = open("file1.txt", O_RDONLY);
    if (fd1 < 0)
    {
        perror("Source file");
        exit(1);
    }

    fd2 = open("file2.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
    if (fd2 < 0)
    {
        perror("Destination file");
        close(fd1);
        exit(1);
    }

    while ((n = read(fd1, &ch, 1)) > 0)
    {
        write(fd2, &ch, 1);
    }

    close(fd1);
    close(fd2);

    printf("File copied successfully\n");
    return 0;
}

