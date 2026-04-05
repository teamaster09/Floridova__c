#include <stdio.h>
int main() {
    FILE *fp = fopen("test.txt", "w");
    if (fp == NULL) {
        printf("error\n");
        return 1;
    }
    printf("done\n");
    fclose(fp);
    return 0;
}