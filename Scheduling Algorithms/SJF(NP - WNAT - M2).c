#include<stdio.h>
#include<string.h>

int main(){
    int n,i,j,temp,bt[10],wt[10],tat[10];
    float sum=0, total=0;
    char pname[10][10], s[10];

    printf("Number of Processes: ");
    scanf("%d",&n);

    printf("Enter Process Name & CPU Burst:\n");
    for(i=0; i<n; i++)
        scanf("%s %d",pname[i],&bt[i]);

    // Sort by Burst Time (SJF)
    for(i = 0; i < n-1; i++){
        for(j = 0; j < n-1-i; j++){
            if(bt[j] > bt[j + 1]){

                temp = bt[j];
                bt[j] = bt[j + 1];
                bt[j + 1] = temp;

                strcpy(s, pname[j]);
                strcpy(pname[j], pname[j + 1]);
                strcpy(pname[j + 1], s);
            }
        }
    }

    wt[0] = 0;

    for(i = 1; i < n; i++)
        wt[i] = wt[i-1] + bt[i-1];

    for(i = 0; i < n; i++){
        tat[i] = wt[i] + bt[i];
        sum += wt[i];
        total += tat[i];
    }

    printf("\nProcess   Burst Time   Waiting Time   Turnaround Time\n");
    printf("-------------------------------------------------------\n");

    for(i=0; i<n; i++)
        printf("%s\t\t%d\t\t%d\t\t%d\n",
               pname[i], bt[i], wt[i], tat[i]);

    printf("-------------------------------------------------------\n\n");

    printf("Avg. Waiting Time = %.2f\n",sum/n);
    printf("Avg. Turnaround Time = %.2f\n",total/n);

    return 0;
}
