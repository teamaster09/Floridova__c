#include <stdio.h>
int main() {
    FILE *fp;
    char buffer[100];
    fp = fopen("test.txt", "w");
    fprintf(fp, "0123456789ABCDEFGHIJ");
    fclose(fp);
    fp = fopen("test.txt", "r");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }
    fseek(fp, 5, SEEK_SET);
    fgets(buffer, 10, fp);
    printf("From position 5: %s\n", buffer);
    fseek(fp, 3, SEEK_CUR);
    fgets(buffer, 10, fp);
    printf("Plus 3 more: %s\n", buffer);
    fclose(fp);
    return 0;
}