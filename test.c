#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    if (n == 0 || n == 1) {
        printf("Не простое");
        return 0;
    }

    for (int i = 2; i * i < n; i++) {
        if (n % i == 0) {
            printf("Сложное");
            break;
        } else {
            printf("Простое");
            break;
        }
    }
    return 0;
}