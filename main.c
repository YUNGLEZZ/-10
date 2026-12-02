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
int main(int argc, char *argv[]) {
    setlocale(LC_ALL, "");
    if(same(argv[1], "1")) {
        wint_t arr[65536] = {0};
        wint_t b;
        while((b = getwchar()) != WEOF) {
            arr[b]++;
        }
    // Задача 1: подсчитать, сколько раз каждый символ встречается во входном тексте
    // порядок вывода символов: по увеличению числового кода символа
        wprintf(L"Символ\tКол-во его повторений\n");
        block1(arr);
    // Задача 2/10 подсчитать количсество букв в каждом втором слове
    } else if(same(argv[1], "2/10")) {
        block2();
    // задача 3/5 отсортировать все базовые слова текста в порядк е возрастания
    // побайтовое сравнение по возрастанию
    } else if(same(argv[1], "3/5")) {
        block3();
    // задача 4/8 разделить слово на 2 части и вывести большщую часть
    } else if(same(argv[1], "4/8")) {
        block4();
    }
    return 0;
}
