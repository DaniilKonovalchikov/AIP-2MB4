#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define SEGMENTS 15

double first_function(double x) {
    return cos(x) / (1.0 + sin(x) * sin(x));
}

double second_function(double x) {
    return x * exp(x + 1.0);
}

double compute_integral(double (*func)(double), double lower_limit, double upper_limit) {
    double step = (upper_limit - lower_limit) / SEGMENTS;
    double total_sum = 0.0;
    
    for(int i = 0; i <= SEGMENTS; i++) {
        double current_x = lower_limit + i * step;
        
        if(i == 0 || i == SEGMENTS) {
            total_sum += func(current_x);
        }
        else if(i % 3 == 0) {
            total_sum += 2.0 * func(current_x);
        }
        else {
            total_sum += 3.0 * func(current_x);
        }
    }
    
    return (3.0 * step * total_sum) / 8.0;
}

int main() {
    double integral_1 = compute_integral(first_function, 1.0, 5.0);
    double integral_2 = compute_integral(second_function, -1.0, 3.0);
    
    printf("Интеграл функции f1 на [1, 5] = %.6f\n", integral_1);
    printf("Интеграл функции f2 на [-1, 3] = %.6f\n", integral_2);
    
    return 0;
}