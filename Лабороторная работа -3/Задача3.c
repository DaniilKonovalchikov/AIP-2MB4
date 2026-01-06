#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define MATRIX_SIZE 9

int main(void) {
    setlocale(LC_ALL, "Russian");
    
    int** matrix;
    int diagonal_sum = 0;
    
    // Выделение памяти для матрицы
    matrix = (int**)malloc(MATRIX_SIZE * sizeof(int*));
    for(int i = 0; i < MATRIX_SIZE; i++) {
        matrix[i] = (int*)malloc(MATRIX_SIZE * sizeof(int));
    }
    
    srand((unsigned)time(NULL));
    
    printf("Матрица %dx%d:\n\n", MATRIX_SIZE, MATRIX_SIZE);
    for(int row = 0; row < MATRIX_SIZE; row++) {
        for(int col = 0; col < MATRIX_SIZE; col++) {
            matrix[row][col] = rand() % 51 - 10;
            printf("%4d", matrix[row][col]);
        }
        printf("\n");
    }
    
    // Сумма элементов выше побочной диагонали
    for(int i = 0; i < MATRIX_SIZE; i++) {
        for(int j = 0; j < MATRIX_SIZE; j++) {
            if(j > MATRIX_SIZE - i - 1) {
                diagonal_sum += matrix[i][j];
            }
        }
    }
    
    printf("\nСумма элементов выше побочной диагонали = %d\n", diagonal_sum);
    
    // Освобождение памяти
    for(int i = 0; i < MATRIX_SIZE; i++) {
        free(matrix[i]);
    }
    free(matrix);
    
    return 0;
}