#include <stdio.h>
int main() {
    FILE *fp;
    int a, b, c;
    fp = fopen("numbers.txt", "w");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;}
    fprintf(fp, "%d %d %d\n", 10, 20, 30);
    fprintf(fp, "Sum = %d\n", 10 + 20 + 30);
    fclose(fp);
    fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;}
    fscanf(fp, "%d %d %d", &a, &b, &c);
    printf("Read numbers: %d, %d, %d\n", a, b, c);
    fclose(fp);
    return 0;
}