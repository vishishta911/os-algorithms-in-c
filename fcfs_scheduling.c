#include <stdio.h>

void rr(int processes[], int n, int BT[], int quantum) {
    int RBT[n], WT[n], TAT[n];
    int CT[n], time = 0, TBT = 0;
    for (int i = 0; i < n; i++) {
        RBT[i] = BT[i];
        TBT += BT[i];
    }
    int i = 0;
    while (TBT > 0) {
        if (RBT[i] > 0) {
            if (RBT[i] > quantum) {
                time += quantum;
                RBT[i] -= quantum;
            } else {
                time += RBT[i];
                WT[i] = time - BT[i];
                RBT[i] = 0;
                TBT -= BT[i];
            }
        }
        i = (i + 1) % n;
    }
    for (int i = 0; i < n; i++) {
        TAT[i] = WT[i] + BT[i];
    }
    float AWT = 0, AVTAT = 0;
    for (int i = 0; i < n; i++) {
        AWT += WT[i];
        AVTAT += TAT[i];
    }

    AWT /= n;
    AVTAT /= n;

    printf("Process\tBurst Time\tWaiting Time\tTurnaround Time\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%d\t\t%d\t\t%d\n", processes[i], BT[i], WT[i], TAT[i]);
    }
    printf("Average Waiting Time: %.2f\n", AWT);
    printf("Average Turnaround Time: %.2f\n", AVTAT);
}
int main(){
    int n, quantum;
    printf("enter n:");
    scanf("%d",&n);
    int p[n],BT[n];
    for(int i=0;i<n;i++){
        p[i]=i+1;
        printf("enter burst time for process %d:",p[i]);
        scanf("%d",&BT[i]);
    }
    printf("enter time quantum:");
    scanf("%d",&quantum);
    rr(0,n,BT,quantum);
    return 0;
}