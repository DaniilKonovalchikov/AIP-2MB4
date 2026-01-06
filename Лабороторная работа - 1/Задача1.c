#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "Russian");
    double x, y;
    double chisl, znam;

    printf("Введите x и y (через пробел): ");
    if (scanf("%lf %lf", &x, &y) != 2) {
        fprintf(stderr, "Ошибка ввода\n");
        return 1;
    }

    double arg = 4.0 * y * y * y;
    if (fabs(arg) < 1e-12) {
        fprintf(stderr, "Ошибка. Аргумент ln = 0\n");
        return 1;
    }
    if (fabs(y) < 1e-12) {
        fprintf(stderr, "Ошибка. Деление на ноль\n");
        return 1;
    }

    double div = x / y;
    if (fabs(cos(div)) < 1e-12) {
        fprintf(stderr, "Ошибка. Тангенс не определен\n");
        return 1;
    }

    chisl = sin(x) * cos(y) - tan(div) * exp(-x);
    znam = log(fabs(arg));

    double A = chisl / znam;
    printf("A = %.12g\n", A);
    return 0;
}