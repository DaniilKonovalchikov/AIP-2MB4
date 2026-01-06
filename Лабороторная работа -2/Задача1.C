#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "Russian");
    
    int start_num, end_num;
    
    printf("Введите диапазон (начало конец): ");
    if(scanf("%d %d", &start_num, &end_num) != 2) {
        printf("Ошибка ввода\n");
        return 1;
    }
    
    if(start_num >= end_num) {
        printf("Начальное значение должно быть меньше конечного\n");
        return 1;
    }
    
    printf("Простые числа в интервале [%d, %d]:\n", start_num + 1, end_num - 1);
    
    for(int current = start_num + 1; current < end_num; current++) {
        int is_prime = 1;
        
        if(current < 2) {
            continue;
        }
        
        for(int divisor = 2; divisor * divisor <= current; divisor++) {
            if(current % divisor == 0) {
                is_prime = 0;
                break;
            }
        }
        
        if(is_prime) {
            printf("%d ", current);
        }
    }
    
    printf("\n");
    return 0;
}