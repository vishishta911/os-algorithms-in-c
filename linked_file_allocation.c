#include <stdio.h>

struct File {
    char name[10];
    int start;
    int size;
    int blocks[10];
};

int main() {
    struct File files[10];
    int i, j, numFiles;

    printf("Enter number of files: ");
    scanf("%d", &numFiles);

    for (i = 0; i < numFiles; i++) {
        printf("\nEnter file name: ");
        scanf("%s", files[i].name);

        printf("Enter starting block: ");
        scanf("%d", &files[i].start);
        files[i].blocks[0] = files[i].start;

        printf("Enter number of blocks: ");
        scanf("%d", &files[i].size);

        printf("Enter block numbers (excluding starting block): ");
        for (j = 1; j < files[i].size; j++) {
            scanf("%d", &files[i].blocks[j]);
        }
    }

    printf("\nFile\tStart\tSize\tBlocks\n");
    for (i = 0; i < numFiles; i++) {
        printf("%s\t%d\t%d\t", files[i].name, files[i].start, files[i].size);
        for (j = 0; j < files[i].size - 1; j++) {
            printf("%d--->", files[i].blocks[j]);
        }
        printf("%d\n", files[i].blocks[j]);
    }

    return 0;
}
