#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define N 100

int main() {
    setlocale(LC_CTYPE, ".utf-8");

    int a[N], n, i, min_i = 0, sum = 0;

    printf("Введите n: ");
    scanf("%d", &n);

    puts("Введите элементы массива:");
    for (i = 0; i < n; i++) {
        printf("%d) ", i);
        scanf("%d", &a[i]);
    }

    for (i = 1; i < n; i++) {
        if (a[i] < a[min_i]) {
            min_i = i;
        }
    }

    for (i = min_i + 1; i < n && i < min_i + 4; i++) {
        sum += a[i];
    }

    printf("Сумма: %d\n", sum);

    return 0;
}
