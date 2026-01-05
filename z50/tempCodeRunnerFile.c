#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>
#include <limits.h>


int main()
{
    setlocale(LC_ALL, "rus");
    printf("Введите два натуральных числа таких, что первое меньше второго: \n");

    long n, m;
    
    char input1[100], input2[100];
    char *endptr1, *endptr2;

    errno = 0;

    while (1) {
        printf("Введите 1-е значение:\n");
        while (1) {
            fgets(input1, sizeof(input1), stdin);
            input1[strcspn(input1, "\n")] = '\0';
            n = strtol(input1, &endptr1, 10);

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
            m = strtol(input2, &endptr2, 10);

            if (*endptr2 != '\0' || errno == ERANGE) {
                printf("Некорректный ввод. Попробуйте снова:\n");
                errno = 0;
            } else {
                break;
            }
        }

        if (n <= 0 || m <= 0 || n >= m) {
            printf("Неправильный ввод. Убедитесь, что n > 0, m > 0 и n < m.\n");
        } else {
            break;
        }
    }

    long long s = 0, f = 1, a = m, b = m, s1 = 0;
    double y = 1.0, x = 1.0 / m;
    for (int i = 1; i <= n; i++) {
        s += i;
        f *= i;
        a += m + i;
        b *= m + i;
        y += 1.0 / i;
        x += 1.0 / (m + i);
        long long fact = 1;
        for (int j = 1; j <= i; j++) {
            fact *= j;
        }
        s1 += fact;
    }

    printf("S = %lld,\nF = %lld,\nA = %lld,\nB = %lld,\nY = %.8lf,\nX = %.8lf,\nS = %lld.", s, f, a, b, y, x, s1);
    return 0;
}