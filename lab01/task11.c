#include <stdio.h>
#include <windows.h>

int main(void)
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    // Задание 11: Последняя цифра числа
    printf("Задание 11: Последняя цифра числа\n");
    
    int number;
    
    // Считываем число
    printf("Введите целое число: ");
    scanf("%d", &number);
    return 0;
}