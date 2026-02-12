// Program 1: Sum without threads

#include <stdio.h>
#include <stdlib.h>

int sum = 0;

void *runner(void *param);

int main(int argc, char *argv[])
{
    if (argc != 2) {
        printf("Usage: %s <number>\n", argv[0]);
        return 1;
    }

    runner(argv[1]);
    printf("Sum = %d\n", sum);

    return 0;
}

void *runner(void *param)
{
    int i, upper = atoi(param);
    sum = 0;

    for (i = 1; i <= upper; i++)
        sum += i;

    return NULL;
}
