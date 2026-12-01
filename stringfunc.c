#include <stdio.h>
#include "stringfunc.h"
void block1(wint_t arr[]) {
    for(int k = 0; k < 65536; k++) {
        if(arr[k] > 0) {
            if(k == '\n') {
                wprintf(L"%d\n", arr[k]);
            } else if(k == '\t') {
                wprintf(L"%d\n", arr[k]);
            } else {
                wprintf(L"%lc\t%d\n", k, arr[k]);
            }
        }
    }
}