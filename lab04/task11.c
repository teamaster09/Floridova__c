#include <stdio.h>
int main() {
    FILE *fp;
    char c;
    fp = fopen("test.txt", "r");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }
    printf("Reading file: ");
    while (1) {
        c = getc(fp);
        
        if (feof(fp)) {
            printf("\nEnd of file reached\n");
            break;
        }
        
        if (ferror(fp)) {
            printf("\nError reading file\n");
            break;
        } 
        putchar(c);
    }
    fclose(fp);
    return 0;
}