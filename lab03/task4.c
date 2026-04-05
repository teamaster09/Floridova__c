#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n, m;
    int *arr;
    scanf("%d", &n);
    arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Ошибка памяти\n");
        return 1;}
    printf("Введите %d чисел: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);}
    printf("Введите новый размер (больше %d): ", n);
    scanf("%d", &m);
    arr = (int*)realloc(arr, m * sizeof(int));
    if (arr == NULL) {
        printf("Ошибка при увеличении\n");
        return 1;}
    printf("Введите %d новых чисел: ", m - n);
    for (int i = n; i < m; i++) {
        scanf("%d", &arr[i]);}
    printf("\nУвеличенный массив: ");
    for (int i = 0; i < m; i++) {
        printf("%d ", arr[i]);}
    printf("\n");
    int k;
    printf("\nВведите новый размер (меньше %d): ", m);
    scanf("%d", &k);
    arr = (int*)realloc(arr, k * sizeof(int));
    if (arr == NULL && k > 0) {
        printf("Ошибка при уменьшении\n");
        return 1;}
    printf("Уменьшенный массив: ");
    for (int i = 0; i < k; i++) {
        printf("%d ", arr[i]);}
    printf("\n");
    free(arr);
    return 0;
}