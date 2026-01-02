#include <stdio.h>
#include <string.h>
int main() {
    int nf, i, j = 0, ch;
    char mdname[20], fname[100][20], name[20];
    printf("Enter the directory name: ");
    scanf("%s", mdname);
    printf("Enter the initial number of files: ");
    scanf("%d", &nf);
    for (i = 0; i < nf; i++) {
        printf("Enter file name %d: ", i + 1);
        scanf("%s", fname[i]);
    }
    do {
        printf("Enter file name to be created: ");
        scanf("%s", name);
        int exists = 0;
        for (i = 0; i < nf; i++) {
            if (strcmp(name, fname[i]) == 0) {
                exists = 1;
                break;
            }
        }
        if (exists) {
            printf("There is already a file named %s\n", name);
        } else {
            strcpy(fname[nf], name);
            nf++;
        }
        printf("Do you want to enter another file? (yes - 1 / no - 0): ");
        scanf("%d", &ch);
    } while (ch == 1);
    printf("\nDirectory name is: %s\n", mdname);
    printf("Files names are:");
    for (i = 0; i < nf; i++) {
        printf("\n%s", fname[i]);
    }
    return 0;
}
