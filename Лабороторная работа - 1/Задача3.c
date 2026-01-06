#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "Russian");
    
    double coord_a_x, coord_a_y, coord_b_x, coord_b_y, coord_c_x, coord_c_y;

    printf("Введите координаты трех точек: ");
    if (scanf("%lf %lf %lf %lf %lf %lf", 
              &coord_a_x, &coord_a_y, 
              &coord_b_x, &coord_b_y, 
              &coord_c_x, &coord_c_y) != 6) {
        fprintf(stderr, "Не удалось прочитать все координаты\n");
        return 1;
    }

    double determinant = (coord_b_x - coord_a_x) * (coord_c_y - coord_a_y) - 
                         (coord_c_x - coord_a_x) * (coord_b_y - coord_a_y);
    
    if (fabs(determinant) < 1e-8) {
        printf("Точки расположены на одной линии\n");
    }
    else {
        printf("Точки образуют треугольник\n");
    }
    
    return 0;
}