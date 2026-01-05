#include <stdio.h>
#include <locale.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

int main()
{
    setlocale(LC_ALL, "rus");

    int pc = 4, years = 0;
    float n, m;

    char input1[100], input2[100];
    char *endptr1, *endptr2;

    printf("Введите начальную сумму денег и сумму, для которой хотим рассчитать промежуток времени, через который она накпопится: \n");

    while (1) {
        printf("Введите 1-е значение:\n");
        while (1) {
            fgets(input1, sizeof(input1), stdin);
            input1[strcspn(input1, "\n")] = '\0';
            n = strtof(input1, &endptr1);

            if (*endptr1 != '\0' || errno == ERANGE) {
                printf("Некорректный ввод. Попробуйте снова:\n");
                errno = 0;
            } else {
                break;
            }
        }

        errno = 0;

        printf("Введите 2-е значение:\n");
        while (1) {
            fgets(input2, sizeof(input2), stdin);
            input2[strcspn(input2, "\n")] = '\0';
            m = strtof(input2, &endptr2);

            if (*endptr2 != '\0' || errno == ERANGE) {
                printf("Некорректный ввод. Попробуйте снова:\n");
                errno = 0;
            } else {
                break;
            }
        }

        if (n <= 0 || m <= 0 || m < n) {
            printf("Неправильный ввод. Убедитесь, что n > 0, m > 0 и n < m.\n");
        } else {
            break;
        }
    }

    float n1 = n;

    while (n < m) {
        n += n * pc / 100;
        years++;
    }

    printf("Вы накопите %.4f, имея начальную сумму %.4f, через %d год (лет).", m, n1, years);
    return 0;
}