#include <stdio.h>
int main() {
    FILE *fp;
    char str[200];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    fp = fopen("test.txt", "w");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;}
    fputs(str, fp);
    fclose(fp);
    fp = fopen("test.txt", "r");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;}
    printf("File content: ");
    while (fgets(str, sizeof(str), fp) != NULL) {
        printf("%s", str);}
    fclose(fp);
    return 0;
}