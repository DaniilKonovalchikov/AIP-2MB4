#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define Y_ROWS 9
#define Y_COLS 12
#define Q_ROWS 5
#define Q_COLS 10

void fill_matrix_row(int* row, int size);
void print_matrix_row(int* row, int size);
int find_min_in_row(int* row, int size);
int find_max_in_row(int* row, int size);

int sum_min_Y = 0, sum_min_Q = 0;
int sum_max_Y = 0, sum_max_Q = 0;

int main() {
    srand((unsigned)time(NULL));
    int matrix_Y[Y_ROWS][Y_COLS];
    int matrix_Q[Q_ROWS][Q_COLS];
    
    printf("Матрица Y (%dx%d):\n", Y_ROWS, Y_COLS);
    for(int i = 0; i < Y_ROWS; i++) {
        fill_matrix_row(&matrix_Y[i][0], Y_COLS);
        print_matrix_row(&matrix_Y[i][0], Y_COLS);
        printf("\n");
        
        sum_min_Y += find_min_in_row(&matrix_Y[i][0], Y_COLS);
        sum_max_Y += find_max_in_row(&matrix_Y[i][0], Y_COLS);
    }
    
    printf("\nМатрица Q (%dx%d):\n", Q_ROWS, Q_COLS);
    for(int i = 0; i < Q_ROWS; i++) {
        fill_matrix_row(&matrix_Q[i][0], Q_COLS);
        print_matrix_row(&matrix_Q[i][0], Q_COLS);
        printf("\n");
        
        sum_min_Q += find_min_in_row(&matrix_Q[i][0], Q_COLS);
        sum_max_Q += find_max_in_row(&matrix_Q[i][0], Q_COLS);
    }
    
    double result = (double)(sum_min_Y + sum_min_Q) / (double)(sum_max_Q - sum_max_Y);
    
    printf("\nСумма минимумов строк Y = %d\n", sum_min_Y);
    printf("Сумма минимумов строк Q = %d\n", sum_min_Q);
    printf("Сумма максимумов строк Y = %d\n", sum_max_Y);
    printf("Сумма максимумов строк Q = %d\n", sum_max_Q);
    printf("F = (Smin_Y + Zmin_Q) / (Zmax_Q - Smax_Y) = %.6lf\n", result);
    
    return 0;
}

void fill_matrix_row(int* row, int size) {
    for(int i = 0; i < size; i++) {
        row[i] = rand() % 100 - 50;  // числа от -50 до 49
    }
}

void print_matrix_row(int* row, int size) {
    for(int i = 0; i < size; i++) {
        printf("%4d ", row[i]);
    }
}

int find_min_in_row(int* row, int size) {
    int minimum = row[0];
    for(int i = 1; i < size; i++) {
        if(row[i] < minimum) {
            minimum = row[i];
        }
    }
    return minimum;
}

int find_max_in_row(int* row, int size) {
    int maximum = row[0];
    for(int i = 1; i < size; i++) {
        if(row[i] > maximum) {
            maximum = row[i];
        }
    }
    return maximum;
}