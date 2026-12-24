#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

#define MAXN 100

int fib_dp(int n) {
    int i;
    int f[MAXN + 1];

    f[0] = 0;
    f[1] = 1;

    for (i = 2; i <= n; i++) {
        f[i] = f[i - 1] + f[i - 2];
    }

    return f[n];
}

int main(void) {
    int n;

    printf("Введите n: ");
    if (scanf("%d", &n) != 1) {
        printf("Ошибка ввода\n");
        return 1;
    }

    if (n < 0 || n > MAXN) {
        printf("Некорректное n (допустимо 0..%d)\n", MAXN);
        return 1;
    }

    printf("F(%d) = %d\n", n, fib_dp(n));
    return 0;
}