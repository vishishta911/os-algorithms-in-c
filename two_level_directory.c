#include <stdio.h>
#include <string.h>
struct Directory {
    char dname[10], fname[10][10];
    int fcnt;
} dir[10];
int main() {
    int dcnt = 0, ch, i, j;
    char d[10], f[10];
    while (1) {
        printf("\n1.Create Dir  2.Create File  3.Delete File\n4.Search File 5.Display  6.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Dir name: ");
                scanf("%s", dir[dcnt].dname);
                dir[dcnt++].fcnt = 0;
                break;
            case 2:
                printf("Dir name: "); scanf("%s", d);
                for (i = 0; i < dcnt; i++) {
                    if (strcmp(d, dir[i].dname) == 0) {
                        printf("File name: ");
                        scanf("%s", dir[i].fname[dir[i].fcnt++]);
                        break;
                    }
                }
                if (i == dcnt) printf("Dir not found\n");
                break;
            case 3:
                printf("Dir name: "); scanf("%s", d);
                for (i = 0; i < dcnt; i++) {
                    if (strcmp(d, dir[i].dname) == 0) {
                        printf("File name: "); scanf("%s", f);
                        for (j = 0; j < dir[i].fcnt; j++) {
                            if (strcmp(f, dir[i].fname[j]) == 0) {
                                strcpy(dir[i].fname[j], dir[i].fname[--dir[i].fcnt]);
                                printf("File deleted\n");
                                goto end;
                            }
                        }
                        printf("File not found\n");
                        goto end;
                    }
                }
                printf("Dir not found\n");
                end: break;

            case 4:
                printf("Dir name: "); scanf("%s", d);
                for (i = 0; i < dcnt; i++) {
                    if (strcmp(d, dir[i].dname) == 0) {
                        printf("File name: "); scanf("%s", f);
                        for (j = 0; j < dir[i].fcnt; j++) {
                            if (strcmp(f, dir[i].fname[j]) == 0) {
                                printf("File found\n");
                                goto end2;
                            }
                        }
                        printf("File not found\n");
                        goto end2;
                    }
                }
                printf("Dir not found\n");
                end2: break;

            case 5:
                for (i = 0; i < dcnt; i++) {
                    printf("Dir: %s -> ", dir[i].dname);
                    for (j = 0; j < dir[i].fcnt; j++)
                        printf("%s ", dir[i].fname[j]);
                    printf("\n");
                }
                break;

            case 6: return 0;
        }
    }
}
