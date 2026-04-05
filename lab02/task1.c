#include <stdio.h>
struct Student {
    char name[50];
    int age;
    float average;
};

int main(void) {
    struct Student student;
    scanf("%s", student.name);   
    scanf("%d", &student.age);
    scanf("%f", &student.average);
    
    printf("\nВы ввели:\n");
    printf("name: %s\n", student.name);
    printf("age: %d\n", student.age);
    printf("mark: %.2f\n", student.average);
    
    return 0;
}