#include <stdio.h>

int isInFrame(int page, int frame[], int frames) {
    for (int i = 0; i < frames; i++) {
        if (frame[i] == page)
            return i;
    }
    return -1;
}
int predict(int reference[], int frame[], int pages, int frames, int current) {
    int farthest = current, index = -1;
    for (int i = 0; i < frames; i++) {
        int j;
        for (j = current + 1; j < pages; j++) {
            if (frame[i] == reference[j]) {
                if (j > farthest) {
                    farthest = j;
                    index = i;
                }
                break;
            }
        }
        if (j == pages) {
            return i;
        }
    }
    return (index == -1) ? 0 : index;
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

    int frame[frames], pageFaults = 0, hits = 0;
    for (int i = 0; i < frames; i++) frame[i] = -1;

    for (int i = 0; i < pages; i++) {
        if (isInFrame(reference[i], frame, frames) != -1) {
            hits++;
        } else {
            pageFaults++;
            int empty = -1;
            for (int j = 0; j < frames; j++) {
                if (frame[j] == -1) {
                    empty = j;
                    break;
                }
            }

            if (empty != -1) {
                frame[empty] = reference[i];
            } else {
                int replaceIndex = predict(reference, frame, pages, frames, i);
                frame[replaceIndex] = reference[i];
            }
        }
    }

    printf("\nTotal Page Faults: %d\n", pageFaults);
    printf("Total Hits: %d\n", hits);
    printf("Miss Ratio: %d/%d = %.2f\n", pageFaults, pages, (float)pageFaults / pages);
    printf("Hit Ratio: %d/%d = %.2f\n", hits, pages, (float)hits / pages);

    return 0;
}
 