#include <stdio.h>
int main() {
    FILE *fp;
    int arr[] = {1, 2, 3, 4, 5};
    int read_arr[5];
    int i;
    fp = fopen("data.bin", "wb");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;}
    fwrite(arr, sizeof(int), 5, fp);
    fclose(fp);
    fp = fopen("data.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;}
    fread(read_arr, sizeof(int), 5, fp);
    fclose(fp);
    printf("Read array: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", read_arr[i]);}
    printf("\n");
    return 0;
}