#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    printf("Parent PID: %d", getpid());

    int pid = fork();

    if (pid == 0) {
        printf("Child PID: %d", getpid());
        char *args[] = {"Program4", NULL};
        execvp("./Program4", args);
        perror("execvp failed");
        printf("This line will not execute");
    }

    else {
        wait(NULL);
    }

    return 0;
}
