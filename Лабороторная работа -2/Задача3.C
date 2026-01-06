#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "Russian");
    
    double argument_value, current_term, series_sum;
    int iteration_counter;
    const double ACCURACY = 1e-5;
    
    printf("Введите аргумент x в диапазоне [-1, 1]: ");
    if(scanf("%lf", &argument_value) != 1 || 
       argument_value < -1.0 || argument_value > 1.0) {
        printf("Некорректное значение аргумента\n");
        return 1;
    }
    
    series_sum = 0.0;
    current_term = argument_value;
    iteration_counter = 1;
    
    do {
        series_sum += current_term;
        double multiplier = -argument_value * argument_value;
        double denominator = (2.0 * iteration_counter) * (2.0 * iteration_counter + 1);
        current_term *= multiplier / denominator;
        iteration_counter++;
    } while(fabs(current_term) > ACCURACY);
    
    printf("Приближенное значение sin(x): %.8f\n", series_sum);
    printf("Точное значение sin(x): %.8f\n", sin(argument_value));
    
    return 0;
}