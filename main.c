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
    wprintf(L"Символ\tКол-во его повторений\n");
    block1(arr);
    return 0;
}