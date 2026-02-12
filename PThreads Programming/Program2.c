// Program 2: Sum using one thread

#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>

int sum = 0;

void *runner(void *param);

int main()
{
    pthread_t tid;
    long num = 100000;

    pthread_create(&tid, NULL, runner, &num);
    pthread_join(tid, NULL);

    printf("Sum = %d\n", sum);

    return 0;
}

void *runner(void *param)
{
    long upper = *(long *)param;
    int i;

    sum = 0;
    for (i = 1; i <= upper; i++)
        sum += i;

    return NULL;
}
