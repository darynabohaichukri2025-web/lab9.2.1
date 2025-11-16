#include <stdio.h>
#include "macros.h"
#include <windows.h>
#include "Header.h"

// Визначаємо макрос для умовної компіляції
#define COMPUTE_W

float compute_w(float x, float y, float z);

int main(void) {
    SetConsoleCP(1251);   
    SetConsoleOutputCP(1251);

    float x, y, z, w;
    char ch;

    do {
        printf("Введіть x: ");
        scanf_s("%f", &x);
        printf("Введіть y: ");
        scanf_s("%f", &y);
        printf("Введіть z: ");
        scanf_s("%f", &z);

#ifdef COMPUTE_W
        w = compute_w(x, y, z);
        PRINT_RESULT("Результат w", w);
#else
        puts("Обчислення вимкнено директивою умовної компіляції.\n");
#endif

        printf("Продовжити? (y/n): ");
        scanf_s(" %c", &ch);
    } while (ch == 'y' || ch == 'Y');

    return 0;
}

float compute_w(float x, float y, float z) {
    if (z > 1 && z < 3) {
        float sum_abs = ABS(x) + ABS(y) + ABS(z);
        return MAX(sum_abs, CUBE(x));
    }
    else if (z > 3) {
        return MIN(2 * x + y, SQR(2 * y - z));
    }
    else {
        puts("Для заданого z обчислення не визначені.\n");
        return 0;
    }
}
