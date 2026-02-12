#include <stdio.h>

int main() {

    int n, i, time = 0, done;
    int bt[10], rem_bt[10], wt[10], tat[10];
    int id[10];
    int ts;
    float total_wt = 0, total_tat = 0;

    printf("Number of Processes: ");
    scanf("%d", &n);

    printf("Enter Process ID and Burst Time:\n");
    for(i = 0; i < n; i++) {
        scanf("%d %d", &id[i], &bt[i]);
        rem_bt[i] = bt[i];
    }

    printf("Enter Time Slice: ");
    scanf("%d", &ts);

    if(ts <= 0) {
        printf("Time slice must be > 0\n");
        return 0;
    }

    printf("\nExecution Order:\n");

    do {
        done = 1;

        for(i = 0; i < n; i++) {

            if(rem_bt[i] > 0) {
                done = 0;

                if(rem_bt[i] > ts) {
                    printf("P%d runs for %d units\n", id[i], ts);
                    time += ts;
                    rem_bt[i] -= ts;
                }
                else {
                    printf("P%d runs for %d units\n", id[i], rem_bt[i]);
                    time += rem_bt[i];
                    wt[i] = time - bt[i];
                    rem_bt[i] = 0;
                }
            }
        }

    } while(!done);

    printf("\nProcess  BT  WT  TAT\n");
    printf("--------------------------\n");

    for(i = 0; i < n; i++) {
        tat[i] = bt[i] + wt[i];

        printf("P%d\t%d\t%d\t%d\n",
               id[i], bt[i], wt[i], tat[i]);

        total_wt += wt[i];
        total_tat += tat[i];
    }

    printf("--------------------------\n");
    printf("Average WT  = %.2f\n", total_wt/n);
    printf("Average TAT = %.2f\n", total_tat/n);

    return 0;
}
