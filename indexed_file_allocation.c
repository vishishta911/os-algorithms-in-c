#include <stdio.h>

int main() {
    int numFiles, i, j;
    int indexBlock[20], length[20], blocks[20][20], fileNum;

    printf("Enter number of files: ");
    scanf("%d", &numFiles);

    for (i = 0; i < numFiles; i++) {
        printf("\nEnter index block for File %d: ", i + 1);
        scanf("%d", &indexBlock[i]);

        printf("Enter number of blocks in File %d: ", i + 1);
        scanf("%d", &length[i]);

        printf("Enter block numbers for File %d:\n", i + 1);
        for (j = 0; j < length[i]; j++) {
            scanf("%d", &blocks[i][j]);
        }
    }

    printf("\nFile\tIndex\tLength\n");
    for (i = 0; i < numFiles; i++) {
        printf("%d\t%d\t%d\n", i + 1, indexBlock[i], length[i]);
    }

    printf("\nEnter file number to display blocks: ");
    scanf("%d", &fileNum);

    if (fileNum < 1 || fileNum > numFiles) {
        printf("Invalid file number!\n");
        return 0;
    }

    printf("\nFile %d Info:\n", fileNum);
    printf("Index Block: %d\n", indexBlock[fileNum - 1]);
    printf("Blocks: ");
    for (j = 0; j < length[fileNum - 1]; j++) {
        printf("%d ", blocks[fileNum - 1][j]);
    }
    printf("\n");

    return 0;
}
