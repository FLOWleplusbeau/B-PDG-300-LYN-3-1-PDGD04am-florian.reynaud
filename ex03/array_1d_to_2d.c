/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercise 03
*/

#include <stdlib.h>
#include <string.h>

void array_1d_to_2d (const int *array, size_t height, size_t width, int ***res )
{
    int k = 0;

    *res = malloc(sizeof(int *) * height);
    for (int i = 0; i < height; i++) {
        (*res)[i] = malloc(sizeof(int) * width);
        for (int j = 0; j < width; j++) {
            (*res)[i][j] = array[k];
            k++;
        }
    }
}

void array_2d_free (int **array, size_t height, size_t width)
{
    for (int i = 0; i < height; i++) {
        free(array[i]);
    }
    free(array);
}
