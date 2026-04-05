#include <stdio.h>
#include <stdlib.h>

void printMenu() {
    printf("\n1. Добавить элемент\n");
    printf("2. Удалить элемент\n");
    printf("3. Вывести список\n");
    printf("4. Изменить размер\n");
    printf("0. Выход\n");
}

int main() {
    int *arr = NULL;
    int n = 0;
    int choice;
    int *tmp;
    int index;
    int newSize;
    
    do {
        printMenu();
        printf("Выбор: ");
        scanf("%d", &choice);
        
        if (choice == 1) {
            n++;
            tmp = (int*)realloc(arr, n * sizeof(int));
            if (tmp != NULL) {
                arr = tmp;
            }
            printf("Значение: ");
            scanf("%d", &arr[n - 1]);
        }
        
        if (choice == 2) {
            printf("Индекс: ");
            scanf("%d", &index);
            for (int i = index; i < n - 1; i++) {
                arr[i] = arr[i + 1];
            }
            n--;
            tmp = (int*)realloc(arr, n * sizeof(int));
            if (tmp != NULL) {
                arr = tmp;
            }
        }
        
        if (choice == 3) {
            printf("Список: ");
            for (int i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }
            printf("\n");
        }
        
        if (choice == 4) {
            printf("Новый размер: ");
            scanf("%d", &newSize);
            tmp = (int*)realloc(arr, newSize * sizeof(int));
            if (tmp != NULL) {
                arr = tmp;
            }
            if (newSize > n) {
                for (int i = n; i < newSize; i++) {
                    printf("Элемент %d: ", i);
                    scanf("%d", &arr[i]);
                }
            }
            n = newSize;
        }
        
    } while (choice != 0);
    
    free(arr);
    arr = NULL;
    
    return 0;
}