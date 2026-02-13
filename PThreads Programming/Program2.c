// Program 2: Sum using one thread

#include <pthread.h>x
#include <stdio.h>
#include <stdlib.h>

int sum = 0;

void *runner(void *param);

int main()
{
    pthread_t tid;
    long num = 100000;

    // pthread_create(thread_id, attributes, function_name, funciton_input)
    pthread_create(&tid, NULL, runner, &num);
    pthread_join(tid, NULL);

    printf("Sum = %d\n", sum);

    return 0;
}

void *runner(void *param)
{   
    // this is an address(param), which is long(long *), and we need the value in that address(*) 
    long upper = *(long *)param;
    int i;

    sum = 0;
    for (i = 1; i <= upper; i++)
        sum += i;

    return NULL;
}
