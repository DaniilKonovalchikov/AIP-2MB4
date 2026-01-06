#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int find_maximum(int x, int y, int z) {
    int max_val = x;
    if(y > max_val) max_val = y;
    if(z > max_val) max_val = z;
    return max_val;
}

int main(void) {
    setlocale(LC_ALL, "");
    
    int value_a, value_b, value_c;
    
    printf("Введите три числа через пробел: ");
    if(scanf("%d %d %d", &value_a, &value_b, &value_c) < 3) {
        fprintf(stderr, "Ошибка ввода данных\n");
        return 1;
    }
    
    int start_value = find_maximum(value_a, value_b, value_c);
    int lcm_result = start_value;
    
    while(!(lcm_result % value_a == 0 && 
            lcm_result % value_b == 0 && 
            lcm_result % value_c == 0)) {
        lcm_result++;
    }
    
    printf("Наименьшее общее кратное: %d\n", lcm_result);
    
    return 0;
}