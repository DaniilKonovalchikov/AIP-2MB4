#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <wchar.h>
#include <locale.h>

#define STRING_LENGTH 50

int main(void) {
    setlocale(LC_ALL, "");
    srand((unsigned)time(NULL));
    
    wchar_t random_string[STRING_LENGTH + 1];
    wchar_t russian_alphabet[] = L"абвгдеёжзийклмнопрстуфхцчшщъыьэюя";
    
    int alphabet_length = (int)wcslen(russian_alphabet);
    int letter_counter = 0;
    
    // Генерация случайной строки
    for(int i = 0; i < STRING_LENGTH; i++) {
        if(rand() % 2 == 0) {
            // Случайная русская буква
            random_string[i] = russian_alphabet[rand() % alphabet_length];
        } else {
            // Случайная цифра
            random_string[i] = L'0' + rand() % 10;
        }
    }
    random_string[STRING_LENGTH] = L'\0';
    
    // Подсчет букв
    for(int i = 0; i < STRING_LENGTH; i++) {
        if(random_string[i] >= L'а' && random_string[i] <= L'я') {
            letter_counter++;
        }
    }
    
    wprintf(L"Случайно сгенерированная строка:\n%ls\n\n", random_string);
    wprintf(L"Количество русских букв в строке: %d\n", letter_counter);
    
    return 0;
}