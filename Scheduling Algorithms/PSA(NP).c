#include <stdio.h>
#include <string.h>

int main() {
    int n, i, j;
    int bt[10], priority[10], wt[10], tat[10];
    char name[10][10], tempName[10];
    int temp;
    float total_wt = 0, total_tat = 0;

    printf("Number of Processes: ");
    scanf("%d", &n);

    printf("Enter Name BurstTime Priority:\n");
    for(i = 0; i < n; i++) {
        scanf("%s %d %d", name[i], &bt[i], &priority[i]);
    }

    // Simple Bubble Sort by Priority
    for(i = 0; i < n-1; i++) {
        for(j = 0; j < n-1-i; j++) {
            if(priority[j] > priority[j+1]) {

                temp = priority[j];
                priority[j] = priority[j+1];
                priority[j+1] = temp;

                temp = bt[j];
                bt[j] = bt[j+1];
                bt[j+1] = temp;

                strcpy(tempName, name[j]);
                strcpy(name[j], name[j+1]);
                strcpy(name[j+1], tempName);
            }
        }
    }

    // Waiting Time
    wt[0] = 0;
    for(i = 1; i < n; i++) {
        wt[i] = wt[i-1] + bt[i-1];
    }

    // Turnaround Time
    for(i = 0; i < n; i++) {
        tat[i] = wt[i] + bt[i];
        total_wt += wt[i];
        total_tat += tat[i];
    }

    printf("\nName\tBT\tPr\tWT\tTAT\n");
    printf("----------------------------------\n");
    for(i = 0; i < n; i++) {
        printf("%s\t%d\t%d\t%d\t%d\n",
               name[i], bt[i], priority[i], wt[i], tat[i]);
    }

    printf("----------------------------------\n");
    printf("Average WT = %.2f\n", total_wt/n);
    printf("Average TAT = %.2f\n", total_tat/n);

    return 0;
}
