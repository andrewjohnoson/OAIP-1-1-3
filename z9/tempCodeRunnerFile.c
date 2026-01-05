#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "rus");

    int pc = 4, years = 0;
    float n, m;

    printf("Введите начальную сумму денег и сумму, для которой хотим рассчитать промежуток времени, через который она накпопится: \n");

    int test;
    do {
        test = scanf("%f%f", &n, &m);
        if (test != 2 || n <= 0 || m <= 0 || m < n) {
            printf("Данные не соответствуют условию. Повторите ввод.\n");
            while (getchar() != '\n');
        }
    } while (test != 2 || n <= 0 || m <= 0 || m < n);

    float n1 = n;

    while (n < m) {
        n += n * pc / 100;
        years++;
    }

    printf("Вы накопите %.4f, имея начальную сумму %.4f, через %d год (лет).", m, n1, years);
    return 0;
}