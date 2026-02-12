#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(void) {
    pid_t pid;
    int status;

    printf("\nBefore fork(), Parent PID: %d\n", getpid());

    pid = fork();

    if (pid < 0) {
        perror("Fork Failed");
        exit(1);
    }

    // Child process
    if (pid == 0) {
        printf("\nChild Process\n");
        printf("My PID: %d\n", getpid());
        printf("My Parent PID: %d\n", getppid());

        printf("Child is sleeping for 3 seconds\n");
        sleep(3);

        printf("Child finished sleeping and is exiting\n");
        exit(0);
    }

    // Parent process
    else {
        printf("\nParent Process\n");
        printf("My PID: %d\n", getpid());
        printf("My Child PID: %d\n", pid);

        printf("Parent is waiting for child to terminate\n");
        wait(&status);

        printf("Child terminated, exiting parent process\n");
    }

    return 0;
}
