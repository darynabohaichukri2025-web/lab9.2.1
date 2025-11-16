#pragma once
#ifndef MACROS_H
#define MACROS_H

#include <stdio.h>
#include <math.h>

// Макрос абсолютного значення
#define ABS(x) ((x) < 0 ? -(x) : (x))

// Макрос max двох значень
#define MAX(a, b) ((a) > (b) ? (a) : (b))

// Макрос min двох значень
#define MIN(a, b) ((a) < (b) ? (a) : (b))

// Макрос квадрат числа
#define SQR(x) ((x)*(x))

// Макрос куб числа
#define CUBE(x) ((x)*(x)*(x))

// Макрос виведення float з підписом
#define PRINT_RESULT(name, value) \
    puts(name); \
    printf("%s = %f\n", name, (float)(value))
#endif // MACROS_H
