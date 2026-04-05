#include <stdio.h>
#include <stdlib.h>  
int main(void) {
    int n;
    int *arr;
    printf("Vvedi razmer massiva: ");
    scanf("%d", &n);
    arr = (int*)calloc(n, sizeof(int));
    if (arr == NULL) {
        printf("oshibka\n");
        return 1;  }
    printf("massiv posle calloc:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = %d\n", i, arr[i]);}
    free(arr);
    arr = NULL;   
    return 0;
}