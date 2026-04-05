#include <stdio.h>
#include <string.h>
#define MAX 100
enum Course { FIRST=1, SECOND, THIRD, FOURTH };
struct Student {
    char name[50];
    int age;
    enum Course course;
    float average;
};
struct Student students[MAX];
int count = 0;
void add(struct Student *s) {
    if (count < MAX) {
        students[count] = *s;
        count++;}
}
void print_all(void) {
    for (int i = 0; i < count; i++) {
        printf("%s, %d лет, курс %d, балл %.2f\n", 
               students[i].name, students[i].age, 
               students[i].course, students[i].average);}
}
void find(char *name) {
    for (int i = 0; i < count; i++) {
        if (strcmp(students[i].name, name) == 0) {
            printf("Найден: %s\n", students[i].name);
            return;}
    }
    printf("Не найден\n");}
void sort(void) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (students[j].average < students[j + 1].average) {
                struct Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}

int main(void) {
    // я хз нужно с консоли или можно прописать тут, поэтому так
    struct Student s1 = {"Зубенко Михаил Петрович", 20, THIRD, 4.8};
    struct Student s2 = {"Илон МАХ", 19, SECOND, 4.9};
    
    add(&s1);
    add(&s2);
    
    printf("До сортировки:\n");
    print_all();
    
    sort();
    printf("\nПосле сортировки:\n");
    print_all();
    
    printf("\n");
    find("Илон МАХ");
    
    return 0;
}