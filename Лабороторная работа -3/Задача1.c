#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define ELEMENTS_COUNT 45

void print_array(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        printf("%4d", arr[i]);
        if((i + 1) % 15 == 0) putchar('\n');
    }
}

int main(void) {
    setlocale(LC_ALL, "");
    
    int numbers[ELEMENTS_COUNT];
    int min_pos = 0, max_pos = 0;
    int from, to;
    int sum_between = 0;
    
    srand(time(NULL));
    
    printf("Исходный массив:\n");
    for(int i = 0; i < ELEMENTS_COUNT; i++) {
        numbers[i] = rand() % 101;
    }
    print_array(numbers, ELEMENTS_COUNT);
    
    for(int i = 1; i < ELEMENTS_COUNT; i++) {
        if(numbers[i] < numbers[min_pos]) {
            min_pos = i;
        }
        if(numbers[i] > numbers[max_pos]) {
            max_pos = i;
        }
    }
    
    printf("\n\nМинимум найден на позиции %d: %d\n", min_pos, numbers[min_pos]);
    printf("Максимум найден на позиции %d: %d\n", max_pos, numbers[max_pos]);
    
    from = (min_pos < max_pos) ? min_pos : max_pos;
    to = (min_pos > max_pos) ? min_pos : max_pos;
    
    for(int i = from + 1; i < to; i++) {
        sum_between += numbers[i];
    }
    
    printf("Сумма элементов между ними: %d\n", sum_between);
    
    return 0;
}