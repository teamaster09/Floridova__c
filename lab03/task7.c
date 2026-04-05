#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define NAME_LEN 50
struct Student {
    char name[NAME_LEN];
    int age;};
int main(void) {
    int n;
    struct Student *students;
    int oldest_index = 0;
    printf("Введите количество студентов: ");
    scanf("%d", &n);
    students = (struct Student*)malloc(n * sizeof(struct Student));
    if (students == NULL) {
        printf("Ошибка выделения памяти\n");
        return 1;}
    printf("\nВведите данные студентов:\n");
    for (int i = 0; i < n; i++) {
        printf("Студент %d:\n", i + 1);
        printf("  Имя: ");
        getchar();  
        fgets(students[i].name, NAME_LEN, stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        printf("  Возраст: ");
        scanf("%d", &students[i].age);}
    for (int i = 0; i < n; i++) {
        printf("%d. %s, %d лет\n", i + 1, students[i].name, students[i].age);}
    for (int i = 1; i < n; i++) {
        if (students[i].age > students[oldest_index].age) {
            oldest_index = i;
        }
    }
    printf("%s, %d лет\n", students[oldest_index].name, students[oldest_index].age);
    free(students);
    return 0;
}