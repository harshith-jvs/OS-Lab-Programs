#include <stdio.h>

int main() {
    int i, j, n, temp;
    int bt[20], wt[20], tat[20], at[20], p[20];
    int current_time = 0;
    float sum_wt = 0, sum_tat = 0;

    printf("No. of Processes: ");
    scanf("%d", &n);

    printf("Enter Arrival Times: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &at[i]);
        p[i] = i + 1;
    }

    printf("Enter Burst Times: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &bt[i]);
    }

    // Sort by arrival time
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (at[i] > at[j]) {
                temp = at[i]; at[i] = at[j]; at[j] = temp;
                temp = bt[i]; bt[i] = bt[j]; bt[j] = temp;
                temp = p[i];  p[i] = p[j];  p[j] = temp;
            }
        }
    }

    // FCFS using current_time
    for (i = 0; i < n; i++) {

        if (current_time < at[i]) {
            current_time = at[i];
        }

        wt[i] = current_time - at[i];
        tat[i] = wt[i] + bt[i];

        current_time += bt[i];

        sum_wt += wt[i];
        sum_tat += tat[i];
    }

    printf("\nProcess AT BT WT TAT\n");
    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\n", p[i], at[i], bt[i], wt[i], tat[i]);
    }

    printf("\nAverage Waiting Time = %.2f", sum_wt / n);
    printf("\nAverage Turnaround Time = %.2f\n", sum_tat / n);

    return 0;
}
