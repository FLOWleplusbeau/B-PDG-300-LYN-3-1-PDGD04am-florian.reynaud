/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercise 05
*/
#include <stddef.h>
#include <stdlib.h>

static int compare(const void *a, const void *b)
{
    int int_a = *((int *)a);
    int int_b = *((int *)b);

    if (int_a == int_b)
        return 0;
    else if (int_a < int_b)
        return -1;
    return 1;
}


void sort_int_array(int *array, size_t nmemb)
{
    qsort(array, nmemb, sizeof(int), compare);
}

void sort_array(void *array, size_t nmemb, size_t size,
    int (*compar)(const void *, const void *))
{
    qsort(array, nmemb, sizeof(int), compar);
}
