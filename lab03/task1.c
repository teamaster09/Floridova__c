#include <stdio.h>
#include <stdlib.h>  
int main(void) {
    int n;
    int *arr; 
    printf("Vvedi razmer massiva");
    scanf("%d", &n);
    arr = (int*)malloc(n * sizeof(int));   
    printf("vvedi %d chisel ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]); }
    printf("massiv ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);}
    printf("\n");
    if (arr == NULL) {
        printf("oshibka\n");
        return 1; }
    free(arr);
    arr = NULL; 
    
    return 0;
}