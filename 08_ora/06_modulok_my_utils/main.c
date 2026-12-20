/*
 * 8. óra – a my_utils modult használó főprogram.
 * Fordítás: gcc -W -Wall -Wextra -pedantic main.c my_utils.c -o program
 */

#include <stdio.h>
#include "my_utils.h"

int main()
{
    int a = 4, b = 9, c = 6;

    swap(&a, &b);
    printf("swap utan: a=%d b=%d\n", a, b);

    printf("nagyobb(a, b) = %d\n", *nagyobb(&a, &b));
    printf("legnagyobb3(a, b, c) = %d\n", *legnagyobb3(&a, &b, &c));

    /* nagyobb_ertek(1, 2);  -> nem érhető el: static a my_utils.c-ben */
    return 0;
}
