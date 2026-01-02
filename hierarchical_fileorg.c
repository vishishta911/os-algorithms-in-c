#include <stdio.h>

#define MAX 100

int dirList[MAX][3], fileList[MAX][2];
int dirCount = 0, fileCount = 0;
void createDir(int parent, int subCount) {
    for (int i = 0; i < subCount; i++) {
        ++dirCount;
        printf("Enter name and size under folder %d: ", parent);
        scanf("%d %d", &dirList[dirCount][0], &dirList[dirCount][1]);
        dirList[dirCount][2] = parent;

        if (dirList[dirCount][1] != 0)
            createDir(dirList[dirCount][0], dirList[dirCount][1]);
        else {
            fileList[fileCount][0] = dirList[dirCount][0];
            fileList[fileCount++][1] = parent;
        }
    }
}

int main() {
    int rootName, rootSize;
    printf("Enter root folder name and number of sub-items: ");
    scanf("%d %d", &rootName, &rootSize);

    dirList[0][0] = rootName;
    dirList[0][1] = rootSize;
    dirList[0][2] = -1;

    createDir(rootName, rootSize);

    int cont = 1;
    while (cont) {
        int searchName, folders = 0, files = 0, result[MAX][2];
        printf("\nEnter folder to search: ");
        scanf("%d", &searchName);

        for (int i = 0; i <= dirCount; i++)
            if (dirList[i][2] == searchName && dirList[i][1] != 0)
                result[folders++][0] = dirList[i][0];

        int total = folders;
        for (int i = 0; i < fileCount; i++)
            if (fileList[i][1] == searchName) {
                result[total][0] = fileList[i][0];
                result[total++][1] = 1;
                files++;
            }

        if (folders + files == 0)
            printf("Folder not found.\n");
        else {
            printf("\n\tFolder: %d\n", searchName);
            for (int i = 0; i < total; i++) printf("--------");
            printf("\n");
            for (int i = 0; i < total; i++) printf("   |    ");
            printf("\n");
            for (int i = 0; i < total; i++)
                printf(" %d[%s] ", result[i][0], (i < folders) ? "Folder" : "File");
            printf("\n");
        }

        printf("\nSearch again? (1 = Yes / 0 = No): ");
        scanf("%d", &cont);
    }

    return 0;
}
