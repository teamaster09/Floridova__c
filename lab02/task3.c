#include <stdio.h>
#include <string.h>
struct Date {
    int day;
    int month;
    int year;
};
struct Person {
    char name[50];
    struct Date birth;
};
int main(void) {
    int n;
    scanf("%d", &n);
    getchar();     
    struct Person people[n];
    for (int i = 0; i < n; i++) {
        printf("\n person %d\n", i + 1);
        fgets(people[i].name, sizeof(people[i].name), stdin);
        people[i].name[strcspn(people[i].name, "\n")] = '\0';
        scanf("%d %d %d", &people[i].birth.day, 
              &people[i].birth.month, 
              &people[i].birth.year);
        getchar();  
    }

    printf("\n all people\n");
    for (int i = 0; i < n; i++) {
        printf("%s: %02d.%02d.%d\n", 
               people[i].name,
               people[i].birth.day,
               people[i].birth.month,
               people[i].birth.year);
    }
    printf("\n after 2000\n");
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (people[i].birth.year > 2000) {
            printf("%s: %02d.%02d.%d\n", 
                   people[i].name,
                   people[i].birth.day,
                   people[i].birth.month,
                   people[i].birth.year);
            found = 1;
        }
    }
    
    if (!found) {
        printf("nobody\n");
    }
    
    return 0;
}