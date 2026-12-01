// *ENCODING: UTF-8*/
// маршрут:
// 1
// 2/10
// 3/5
// 4/8
#include <stdio.h>
#include <wchar.h>
#include <locale.h>
#include "stringfunc.h"
int main(void) {
    setlocale(LC_ALL, "");
    wint_t arr[65536] = {0};
    wint_t b;
    while((b = getwchar()) != WEOF) {
        arr[b]++;
    }
    // Задача 1: подсчитать, сколько раз каждый символ встречается во входном тексте
    //порядок вывода символов: по увеличению числового кода символа
    // wprintf(L"Символ\tКол-во его повторений\n");
    // block1(arr);
    //Задача 2/10 подсчитать количсество букв в каждом втором слове
    rewind(stdin);
    block2();
    return 0;
}