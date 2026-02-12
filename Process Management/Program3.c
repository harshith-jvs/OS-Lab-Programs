#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int pid = fork();

    if (pid == 0) {
        printf("Child Process\n");
        printf("Child Process ID: %d\n", getpid());
        printf("Parent Process ID: %d\n", getppid());
        return 1;
    } else {
        int status;
        wait(&status);
        printf("Parent Process\n");
        printf("Parent Process ID: %d\n", getpid());
        printf("Child Process ID: %d\n", pid);
        printf("Child Exit Status: %d\n", WEXITSTATUS(status));
    }
    return 0;
}
