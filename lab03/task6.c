#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n, index, value;
    int *arr;
    printf("Введите размер массива: ");
    scanf("%d", &n); 
    arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Ошибка выделения памяти\n");
        return 1;}
    printf("Введите %d чисел: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);}
    printf("Исходный массив: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);}
    printf("\n");
    scanf("%d %d", &index, &value);
    n++;
    arr = (int*)realloc(arr, n * sizeof(int));
    for (int i = n - 1; i > index; i--) {
        arr[i] = arr[i - 1];}
    arr[index] = value;
    printf("Массив после вставки: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);}
    printf("\n");
    free(arr);
    return 0;
}