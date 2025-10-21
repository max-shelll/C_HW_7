#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_CTYPE, "RUS");
    int grade;

    printf("Введите школьную оценку (1-5): ");
    scanf("%d", &grade);

    switch (grade) {
        case 1:
            printf("Плохо\n");
            break;
        case 2:
            printf("Неудовлетворительно\n");
            break;
        case 3:
            printf("Посредственно\n");
            break;
        case 4:
            printf("Хорошо\n");
            break;
        case 5:
            printf("Отлично\n");
            break;
        default:
            printf("Ошибка: введите число от 1 до 5\n");
            break;
    }

    return 0;
}
