/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercise 02
*/

#include <string.h>
#include <stdlib.h>
#include "concat.h"

void concat_strings ( const char *str1, const char *str2, char **res)
{
    size_t final_size = strlen(str1) + strlen(str2);

    *res = malloc(sizeof(char) * (final_size + 1));
    strcat(*res, str1);
    strcat(*res, str2);
}

void concat_struct (concat_t *str)
{
    concat_strings(str->str1, str->str2, &str->res);
}
