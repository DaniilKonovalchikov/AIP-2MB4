#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define MAX_SIZE 20

int main(void) {
    setlocale(LC_ALL, "Russian");
    
    int original_matrix[MAX_SIZE][MAX_SIZE];
    int transposed_matrix[MAX_SIZE][MAX_SIZE];
    int dimension;
    
    printf("Введите размер квадратной матрицы (n x n): ");
    if(scanf("%d", &dimension) != 1 || dimension <= 0 || dimension > MAX_SIZE) {
        printf("Некорректный размер матрицы\n");
        return 1;
    }
    
    srand((unsigned)time(NULL));
    
    printf("\nИсходная матрица:\n");
    for(int row = 0; row < dimension; row++) {
        for(int col = 0; col < dimension; col++) {
            original_matrix[row][col] = rand() % 51;
            printf("%4d", original_matrix[row][col]);
        }
        printf("\n");
    }
    
    // Транспонирование матрицы
    for(int i = 0; i < dimension; i++) {
        for(int j = 0; j < dimension; j++) {
            transposed_matrix[j][i] = original_matrix[i][j];
        }
    }
    
    printf("\nТранспонированная матрица:\n");
    for(int row = 0; row < dimension; row++) {
        for(int col = 0; col < dimension; col++) {
            printf("%4d", transposed_matrix[row][col]);
        }
        printf("\n");
    }
    
    return 0;
}