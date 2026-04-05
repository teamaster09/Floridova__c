#include <stdio.h>
#include <string.h>
typedef struct {
    char name[50];
    int age;
} Person;
int main() {
    FILE *fp;
    Person p1, p2;
    strcpy(p1.name, "Ivan");
    p1.age = 20;
    fp = fopen("person.bin", "wb");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }
    fwrite(&p1, sizeof(Person), 1, fp);
    fclose(fp);
    fp = fopen("person.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }
    fread(&p2, sizeof(Person), 1, fp);
    fclose(fp);
    printf("Read: name = %s, age = %d\n", p2.name, p2.age);
    return 0;}