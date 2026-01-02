#include <stdio.h>

int main() {
    int numFiles, i, j, blocks[20], startBlock[20], originalStart[20], fileBlocks[20][20], fileChoice;

    printf("Enter number of files: ");
    scanf("%d", &numFiles);

    for (i = 0; i < numFiles; i++) {
        printf("\nEnter number of blocks occupied by File %d: ", i + 1);
        scanf("%d", &blocks[i]);

        printf("Enter starting block of File %d: ", i + 1);
        scanf("%d", &startBlock[i]);

        originalStart[i] = startBlock[i];

        for (j = 0; j < blocks[i]; j++)
            fileBlocks[i][j] = startBlock[i]++;
    }

    printf("\nFile\tStart\tLength\n");
    for (i = 0; i < numFiles; i++)
        printf("%d\t%d\t%d\n", i + 1, originalStart[i], blocks[i]);

    printf("\nEnter file number to display blocks: ");
    scanf("%d", &fileChoice);

    int index = fileChoice - 1;
    printf("\nFile %d Info:\n", fileChoice);
    printf("Length: %d\nBlocks: ", blocks[index]);
    for (i = 0; i < blocks[index]; i++)
        printf("%d ", fileBlocks[index][i]);

    return 0;
}
