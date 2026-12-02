#include <stdio.h>
#include "stringfunc.h"
int same(char *a, char *b) {
    while(*a != '\0' && *a == *b) {
        a++;
        b++;
    }
    return *a == *b;
}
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

void block3(void) {
    wchar_t words[200][50] = {0}, word[50] = {0};
    int k = 0, ind = 0;
    wint_t c;
    wchar_t temp[50];
    while((c = getwchar()) != WEOF) {
        if((c >= L'А') && (c <= L'я') || c == L'Ё' || c == L'ё') {
            word[k] = c;
            k++;
        } else if((c == L'\n') || (c == L'\t') || (c == L' ')) {
            if(k > 0) {
                word[k] = L'\0';
                for(int i = 0; i <= k; i++) {
                    words[ind][i] = word[i];
                }
                ind++;
                k = 0;
            }
        }
    }
    if(k > 0) {
        word[k] = L'\0';
        for(int i = 0; i <= k; i++) {
            words[ind][i] = word[i];
        }
        ind++;
        k = 0;
    }
    for(int i = 0; i < ind; i++) {
        for(int j = 0; j < ind - i - 1; j++) {
            if(compare(words[j], words[j+1]) > 0) {
                for(int c = 0; c < 50; c++) {
                    temp[c] = words[j][c];
                }
                for(int c = 0; c < 50; c++) {
                    words[j][c] = words[j+1][c];
                }
                for(int c = 0; c < 50; c++) {
                    words[j+1][c] = temp[c];
                }
            }
        }
    }
    for(int j = 0; j < ind; j++) {
        wprintf(L"%ls", words[j]);
        wprintf(L"\n");
    }
}
int compare(wchar_t word1[], wchar_t word2[]) {
    int i = 0;
    while(word1[i] != L'\0' && word2[i] != '\0') {
        if(word1[i] > word2[i]) {
            return 1;
        } else if(word1[i] < word2[i]) {
            return -1;
        } else if(word1[i] == word2[i]) {
            i++;
        }
    }
    if(word1[i] == L'\0' && word2[i] != L'\0') { 
        return -1;
    } else if(word1[i] != L'\0' && word2[i] == L'\0') {
        return 1;
    }
    return 0;
}

void block4(void) {
    wchar_t words[200][50] = {0}, word[50] = {0};
    int index = 0, k = 0, in_word = 0;
    wint_t d;
    while((d = getwchar()) != WEOF) {
        if((d >= L'А') && (d <= L'я') || d == L'Ё' || d == L'ё') {
            in_word = 1; 
            word[k] = d;                
            k++;
        } else if((d == L'\n') || (d == L'\t') || (d == L' ')) {
            if(in_word == 1) {
                in_word = 0;
                word[k] = L'\0';
                for(int i = 0; i <= k; i++) {
                    words[index][i] = word[i]; 
                }
                index++;
                k = 0;
            }
        } else {
            if(in_word == 1) {
                in_word = 0;
                word[k] = L'\0';
                for(int i = 0; i <= k; i++) {
                    words[index][i] = word[i];
                } 
                index++;
                k = 0;
            }
        }
    }
    if(k > 0) {
            word[k] = L'\0';
            for(int i = 0; i <= k; i++) {
                words[index][i] = word[i];  
            }
            index++; 
            k = 0;
    }
    int n = 0, half = 0;
    wchar_t slovo[50] = {0};
    for(int i = 0; i < index; i++) {
        n = 0;
        while(words[i][n] != L'\0') {
            slovo[n] = words[i][n];
            n++;
        }
        slovo[n] = L'\0';
        half = (1 + n) / 2;
        slovo[half] = L'\0';
        wprintf(L"%ls\n", slovo);
    }
}