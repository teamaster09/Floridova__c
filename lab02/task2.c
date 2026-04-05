#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float average;
};

int main(void) {
    struct Student students[5];   
    for (int i = 0; i < 5; i++) {
        printf("\n student %d\n", i + 1);
        getchar();
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        scanf("%d", &students[i].age);
        scanf("%f", &students[i].average);
    }

    printf("\n student list\n");
    for (int i = 0; i < 5; i++) {
        printf("%d: %s, %d ,  %.2f\n", 
               i + 1, students[i].name, students[i].age, students[i].average);
    }
    int max_index = 0;
    for (int i = 1; i < 5; i++) {
        if (students[i].average > students[max_index].average) {
            max_index = i;
        }
    }
    printf("\n The best \n");
    printf("name: %s\n", students[max_index].name);
    printf("age: %d\n", students[max_index].age);
    printf("mark: %.2f\n", students[max_index].average);
    
    return 0;
}