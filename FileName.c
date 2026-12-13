#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define PARALLELS 11   /* число параллелей (с 1-й по 11-ю) */
#define CLASSES 4      /* число классов в каждой параллели */

int main(void)
{   setlocale(LC_ALL, ".UTF-8");
    int a[PARALLELS][CLASSES]; /* строка — параллель, столбец — класс */
    int i, j;
    int sum;

    
    srand((unsigned)time(NULL));

    /* Заполняем массив случайными значениями: 20-35 учеников в классе */
    for (i = 0; i < PARALLELS; i++) {
        for (j = 0; j < CLASSES; j++) {
            a[i][j] = 20 + rand() % 16;
        }
    }

    /* 5-я параллель хранится в строке с индексом 4 */
    sum = 0;
    j = 0;
    while (j < CLASSES) {
        sum = sum + a[4][j];
        j = j + 1;
    }

    printf("Общее число учеников в параллели 5-х классов: %d\n", sum);

    return 0;
}
