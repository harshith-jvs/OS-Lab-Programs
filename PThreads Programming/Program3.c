// Program 3: Two threads calculating separate sums

#include <pthread.h>
#include <stdio.h>

void *runner(void *param);

int main()
{
    pthread_t t1, t2;
    long n1 = 1000;
    long n2 = 1000;

    pthread_create(&t1, NULL, runner, &n1);
    pthread_join(t1, NULL);

    pthread_create(&t2, NULL, runner, &n2);
    pthread_join(t2, NULL);

    return 0;
}

void *runner(void *param)
{
    long n = *(long *)param;
    long sum = 0;
    int i;

    for(i = 1; i <= n; i++)
        sum += i;

    printf("Sum = %ld\n", sum);

    return NULL;
}
