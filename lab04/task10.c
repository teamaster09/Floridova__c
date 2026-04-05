#include <stdio.h>
int main() {
    FILE *fp;
    long size;
    fp = fopen("test.txt", "rb");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }
    fseek(fp, 0, SEEK_END);
    size = ftell(fp);
    printf("File size: %ld bytes\n", size);
    fclose(fp);
    return 0;
}