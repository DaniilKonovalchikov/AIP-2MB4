#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 6
#define COLS 7

void fill_array(int* array, int size);
void print_array(int* array, int size);
void sort_ascending(int* array, int size);
void sort_descending(int* array, int size);

int main() {
    srand((unsigned)time(NULL));
    int matrix[ROWS][COLS];
    
    printf("Исходная матрица:\n");
    for(int i = 0; i < ROWS; i++) {
        fill_array(&matrix[i][0], COLS);
        print_array(&matrix[i][0], COLS);
        printf("\n");
    }
    
    // Сортировка строк: четные по убыванию, нечетные по возрастанию
    for(int row = 0; row < ROWS; row++) {
        if(row % 2 == 0) {
            sort_descending(&matrix[row][0], COLS);
        } else {
            sort_ascending(&matrix[row][0], COLS);
        }
    }
    
    printf("\nРезультат после сортировки:\n");
    for(int i = 0; i < ROWS; i++) {
        print_array(&matrix[i][0], COLS);
        printf("\n");
    }
    
    return 0;
}

void fill_array(int* array, int size) {
    for(int i = 0; i < size; i++) {
        array[i] = rand() % 100 - 50;  // числа от -50 до 49
    }
}

void print_array(int* array, int size) {
    for(int i = 0; i < size; i++) {
        printf("%4d ", array[i]);
    }
}

void sort_ascending(int* array, int size) {
    for(int pass = 0; pass < size - 1; pass++) {
        for(int i = 0; i < size - pass - 1; i++) {
            if(array[i] > array[i + 1]) {
                int temp = array[i];
                array[i] = array[i + 1];
                array[i + 1] = temp;
            }
        }
    }
}

void sort_descending(int* array, int size) {
    for(int pass = 0; pass < size - 1; pass++) {
        for(int i = 0; i < size - pass - 1; i++) {
            if(array[i] < array[i + 1]) {
                int temp = array[i];
                array[i] = array[i + 1];
                array[i + 1] = temp;
            }
        }
    }
}