// Program 1: Sum without threads

// Method 1: By using command line arguments 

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


// Method 2: Without using command line arguments
#include <stdio.h>

int sum = 0;

void runner(int upper);

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    runner(n);

    printf("Sum = %d", sum);

    return 0;
}

void runner(int upper)
{
    int i;

    for(i = 1; i <= upper; i++)
    {
        sum = sum + i;
    }
}
