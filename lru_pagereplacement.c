#include <stdio.h>
int search(int key, int frame[], int frames) {
    for (int i = 0; i < frames; i++) {
        if (frame[i] == key)
            return i;
    }
    return -1;
}
void updateUsage(int usage[], int accessedIndex, int frames) {
    for (int i = 0; i < frames; i++) {
        if (usage[i] < usage[accessedIndex])
            usage[i]++;
    }
    usage[accessedIndex] = 0; 
}
int main() {
    int frames, pages;
    printf("Enter number of frames: ");
    scanf("%d", &frames);
    printf("Enter number of pages in control string: ");
    scanf("%d", &pages);
    int reference[pages];
    printf("Enter the control/reference string:\n");
    for (int i = 0; i < pages; i++) {
        scanf("%d", &reference[i]);
    }
    int frame[frames], usage[frames];
    for (int i = 0; i < frames; i++) {
        frame[i] = -1;
        usage[i] = -1;
    }
    int pageFaults = 0, hits = 0;
    for (int i = 0; i < pages; i++) {
        int index = search(reference[i], frame, frames);
        if (index != -1) {
            hits++;
            updateUsage(usage, index, frames);
        } else {
            pageFaults++;
            int replaceIndex = -1;
            for (int j = 0; j < frames; j++) {
                if (frame[j] == -1) {
                    replaceIndex = j;
                    break;
                }
            }
            if (replaceIndex == -1) {
                int maxUsage = -1;
                for (int j = 0; j < frames; j++) {
                    if (usage[j] > maxUsage) {
                        maxUsage = usage[j];
                        replaceIndex = j;
                    }
                }
            }
            frame[replaceIndex] = reference[i];
            updateUsage(usage, replaceIndex, frames);
        }
    }
    printf("\nTotal Page Faults: %d\n", pageFaults);
    printf("Total Hits: %d\n", hits);
    printf("Miss Ratio: %d/%d = %.2f\n", pageFaults, pages, (float)pageFaults / pages);
    printf("Hit Ratio: %d/%d = %.2f\n", hits, pages, (float)hits / pages);
    return 0;
}
