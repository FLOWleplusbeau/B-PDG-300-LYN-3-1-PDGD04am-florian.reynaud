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

size_t uniq_int_array(int *array, size_t nmemb)
{
    size_t uniq = 0;
    int last_value = 0;

    qsort(array, nmemb, sizeof(int), compare);
    for (int i = 0; i < nmemb; i++) {
        if (array[i] == last_value || i == 0) {
            uniq++;
        }
        last_value = array[i];
    }
    return uniq;
}

size_t uniq_array(void *array, size_t nmemb, size_t size,
    int (*compar)(const void *, const void *))
{
    size_t uniq = 0;
    void *last_value = NULL;

    qsort(array, nmemb, sizeof(int), compar);
    for (int i = 0; i < nmemb; i++) {
        if (compar(&(array[i]), last_value) || i == 0) {
            uniq++;
        }
        last_value = &(array[i]);
    }
    return uniq;
}
