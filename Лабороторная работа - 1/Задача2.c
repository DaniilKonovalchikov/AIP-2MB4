#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "Rus");
    
    double param1, param2, result;
    
    printf("Введите значения двух переменных: ");
    if(scanf("%lf %lf", &param1, &param2) != 2) {
        printf("Требуется ввести 2 числовых значения\n");
        return 1;
    }
    
    if(param1 > 0.0 && param2 > 0.0) {
        result = param2 - 4.0;
    }
    else if(param1 != 0.0 && param2 != 0.0) {
        result = (param1 + param2) / (param1 * param2);
    }
    else {
        result = param1 + 5.0;
    }
    
    printf("Результат вычисления: %g\n", result);
    
    return 0;
}