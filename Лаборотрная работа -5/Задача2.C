#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <wchar.h>
#include <locale.h>
#include <fcntl.h>
#include <io.h>

#define BUFFER_SIZE 256

int main(void) {
    setlocale(LC_ALL, "");
    _setmode(_fileno(stdout), _O_U16TEXT);
    _setmode(_fileno(stdin), _O_U16TEXT);
    srand((unsigned)time(NULL));
    
    wchar_t user_text[BUFFER_SIZE];
    wchar_t russian_alphabet[] = L"абвгдеёжзийклмнопрстуфхцчшщъыьэюя";
    int alphabet_length = wcslen(russian_alphabet);
    
    wprintf(L"Введите строку для обработки:\n");
    fgetws(user_text, BUFFER_SIZE, stdin);
    
    // Обработка строки
    for(int i = 0; user_text[i] != L'\0' && user_text[i] != L'\n'; i++) {
        if(user_text[i] == L'О') {
            user_text[i] = L'Ъ';
        }
        else if(user_text[i] == L'о') {
            user_text[i] = L'ъ';
        }
        else if(user_text[i] == L'Е' || user_text[i] == L'е') {
            int random_index = rand() % alphabet_length;
            user_text[i] = russian_alphabet[random_index];
        }
    }
    
    wprintf(L"\nПреобразованная строка:\n%ls", user_text);
    
    return 0;
}