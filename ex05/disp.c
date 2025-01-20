/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercise 05
*/

#include <stddef.h>
#include <stdio.h>

void disp_int_array(const int *array, size_t nmemb)
{
    for (int i = 0; i < nmemb; i++) {
        printf("%d\n", array[i]);
    }
}

void disp_array(const void *array, size_t nmemb, size_t size,
    void (*print)(const void *))
{
    for (int i = 0; i < nmemb; i++) {
        print(&(array[i]));
    }
}
