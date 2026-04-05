#include <stdio.h>
#include <string.h>
typedef struct {
    char name[50];
    int age;
} Person;
int main() {
    FILE *fp;
    Person arr[3] = {
        {"Ivan", 20},
        {"Maria", 22},
        {"Peter", 25}
    };
    Person read_arr[3];
    int i;
    fp = fopen("people.bin", "wb");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }
    fwrite(arr, sizeof(Person), 3, fp);
    fclose(fp);
    fp = fopen("people.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }
    fread(read_arr, sizeof(Person), 3, fp);
    fclose(fp);
    printf("Read records:\n");
    for (i = 0; i < 3; i++) {
        printf("%d. %s, %d years old\n", i + 1, read_arr[i].name, read_arr[i].age);
    }
    return 0;
}