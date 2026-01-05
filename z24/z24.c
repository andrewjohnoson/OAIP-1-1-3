#include <stdio.h>
#include <locale.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

int main()
{
    setlocale(LC_ALL, "rus");
    long long int n;
    int k0 = 0, k1 = 0, k2 = 0, k3 = 0, k4 = 0,
    k5 = 0, k6 = 0, k7 = 0, k8 = 0, k9 = 0;

    char input1[100];
    char *endptr1;

    errno = 0;

    while (1) {
        printf("Введите натуральное число: \n");
        while (1) {
            fgets(input1, sizeof(input1), stdin);
            input1[strcspn(input1, "\n")] = '\0';
            n = strtoll(input1, &endptr1, 10);

            if (*endptr1 != '\0' || errno == ERANGE) {
                printf("Некорректный ввод. Попробуйте снова:\n");
                errno = 0;
            } else {
                break;
            }
        }

        if (n <= 0) {
            printf("Неправильный ввод. Убедитесь, что n > 0\n");
        } else {
            break;
        }
    }

    long long int n1 = n;

    while (n > 0) {
        int num = n % 10;
        n /= 10;
        switch (num)
        {
            case 0:
                k0++;
                break;
            case 1:
                k1++;
                break;
            case 2:
                k2++;
                break;
            case 3:
                k3++;
                break;
            case 4:
                k4++;
                break;
            case 5:
                k5++;
                break;
            case 6:
                k6++;
                break;
            case 7:
                k7++;
                break;
            case 8:
                k8++;
                break;
            case 9:
                k9++;
        }
    }

    printf("В числе %lld количество цифр:\n 0 - %d \n 1 - %d \n 2 - %d \n 3 - %d \n 4 - %d \n 5 - %d \n 6 - %d \n 7 - %d \n 8 - %d \n 9 - %d", n1, k0, k1, k2, k3, k4, k5, k6, k7, k8, k9);
    return 0;
}