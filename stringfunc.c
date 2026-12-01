#include <stdio.h>
#include "stringfunc.h"
void block1(wint_t arr[])
{
    for (int k = 0; k < 65536; k++)
    {
        if (arr[k] > 0)
        {
            if (k == '\n')
            {
                wprintf(L"\\n\t%d\n", k, arr[k]);
            }
            else if (k == '\t')
            {
                wprintf(L"\\t\t%d\n", arr[k]);
            }
            else
            {
                wprintf(L"%lc\t%d\n", k, arr[k]);
            }
        }
    }
}
void block2(void)
{
    int sch = 0, letters = 0, sum = 0, in_word = 0;
    wint_t d;
    while ((d = getwchar()) != WEOF)
    {
        if ((d >= L'А') && (d <= L'я') || d == L'Ё' || d == L'ё')
        {
            letters++;
            in_word = 1;
        }
        else if ((d == L'\n') || (d == L'\t') || (d == L' '))
        {
            if (in_word == 1)
            {
                in_word = 0;
                sch++;
                if (sch % 2 == 0)
                {
                    sum += letters;
                }
                letters = 0;
            }
        }
    }
    if (in_word == 1)
    {
        sch++;
        if (sch % 2 == 0)
        {
            sum += letters;
        }
    }
    wprintf(L"%d\n", sum);
}