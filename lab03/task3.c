#include <stdio.h>
#include <stdlib.h>
int find_max(int *arr, int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > max) max = arr[i];
    return max;}
int find_min(int *arr, int n) {
    int min = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] < min) min = arr[i];
    return min;}
int find_sum(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];
    return sum;}
int main(void) {
    int n, *a;  
    printf("Введите размер: ");
    scanf("%d", &n); 
    a = (int*)malloc(n * sizeof(int));
    printf("Введите %d чисел: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("\nМаксимум: %d\n", find_max(a, n));
    printf("Минимум: %d\n", find_min(a, n));
    printf("Сумма: %d\n", find_sum(a, n)); 
    free(a);
    return 0;
}