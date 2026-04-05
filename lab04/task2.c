#include <stdio.h>
int main() {
    FILE *fp;
    char c;
    fp = fopen("test.txt", "w");
    if (fp == NULL) {
        printf("error for recording\n");
        return 1;
    }
    putc('H', fp);
    putc('e', fp);
    putc('l', fp);
    putc('l', fp);
    putc('o', fp);
    putc('\n', fp);
    fclose(fp);
    fp = fopen("test.txt", "r");
    if (fp == NULL) {
        printf("error for reading\n");
        return 1;
    }
    printf("file contentsа: ");
    while ((c = getc(fp)) != EOF) {
        putchar(c);
    }
    
    fclose(fp);
    return 0;
}