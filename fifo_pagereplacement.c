#include <stdio.h>
int main() {
    int pages, frames;
    printf("Enter number of frames: ");
    scanf("%d", &frames);
    printf("Enter number of pages in control string: ");
    scanf("%d", &pages);
    int reference[pages];
    printf("Enter control string (space-separated): ");
    for (int i = 0; i < pages; i++) {
        scanf("%d", &reference[i]);
    }
    int frame[frames], front = 0, pageFaults = 0, hits = 0;   
    for (int i = 0; i < frames; i++) {
        frame[i] = -1;
    }
    for (int i = 0; i < pages; i++) {
        int found = 0;   
        for (int j = 0; j < frames; j++) {
            if (frame[j] == reference[i]) {
                hits++;
                found = 1;
                break;
            }
        }
        if (!found) {
            // Page fault
            frame[front] = reference[i];
            front = (front + 1) % frames; 
            pageFaults++;
        }
    }
    printf("\nTotal Page Faults: %d\n", pageFaults);
    printf("Total Hits: %d\n", hits);
    printf("Miss Ratio: %d/%d = %.2f\n", pageFaults, pages, (float)pageFaults / pages);
    printf("Hit Ratio: %d/%d = %.2f\n", hits, pages, (float)hits / pages);
    return 0;
}
