// Program 3: Two threads calculating separate sums

#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>

void *runner(void *param);

int main()
{
    pthread_t tid1, tid2;
    long num1 = 1000;
    long num2 = 1000;

    pthread_create(&tid1, NULL, runner, &num1);
    pthread_create(&tid2, NULL, runner, &num2);

    pthread_join(tid1, NULL);
    pthread_join(tid2, NULL);

    return 0;
}

void *runner(void *param)
{
    long upper = *(long *)param;
    int i;
    long sum = 0;

    for (i = 1; i <= upper; i++)
        sum += i;

    printf("Sum = %ld\n", sum);

    return NULL;
}
