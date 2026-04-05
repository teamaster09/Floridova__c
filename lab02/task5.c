#include <stdio.h>
enum Day {
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
};
struct Task {
    char description[100];
    enum Day deadline;
};
int main(void) {
    enum Day today = WEDNESDAY;
    printf("Сегодня: ");
    switch (today) {
        case MONDAY: printf("Понедельник\n"); break;
        case TUESDAY: printf("Вторник\n"); break;
        case WEDNESDAY: printf("Среда\n"); break;
        case THURSDAY: printf("Четверг\n"); break;
        case FRIDAY: printf("Пятница\n"); break;
        case SATURDAY: printf("Суббота\n"); break;
        case SUNDAY: printf("Воскресенье\n"); break;
}
    struct Task task;
    strcpy(task.description, "Сдать лабораторную работу");
    task.deadline = FRIDAY;
    
    printf("Задача: %s\n", task.description);
    printf("Срок: %d (пятница)\n", task.deadline);  
    return 0;
}