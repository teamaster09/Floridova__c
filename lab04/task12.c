#include <stdio.h>
#include <string.h>
typedef struct {
    char name[50];
    int age;
} Person;
void add_person() {
    FILE *fp;
    Person p;
    printf("Enter name: ");
    getchar();
    fgets(p.name, sizeof(p.name), stdin);
    p.name[strcspn(p.name, "\n")] = 0;
    
    printf("Enter age: ");
    scanf("%d", &p.age);
    
    fp = fopen("database.bin", "ab");
    if (fp == NULL) {
        printf("Error opening file\n");
        return;
    }
    fwrite(&p, sizeof(Person), 1, fp);
    fclose(fp);
    printf("Record added\n");
}
void show_all() {
    FILE *fp;
    Person p;
    int count = 0;
    fp = fopen("database.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file or file is empty\n");
        return;
    }
    printf("\n=== People list ===\n");
    while (fread(&p, sizeof(Person), 1, fp) == 1) {
        printf("%d. %s, %d years old\n", ++count, p.name, p.age);
    }
    if (count == 0) {
        printf("No records\n");
    }
    fclose(fp);
}
int main() {
    int choice;
    while (1) {
        printf("\n1. Add record\n");
        printf("2. Show all records\n");
        printf("0. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);
        if (choice == 0) {
            printf("Goodbye\n");
            break;
        }
        switch (choice) {
            case 1:
                add_person();
                break;
            case 2:
                show_all();
                break;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}