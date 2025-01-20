/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercise 04
*/

#include "print.h"
#include <stddef.h>
#include <stdio.h>
#include <string.h>

void print_normal(const char *str)
{
    printf("%s\n", str);
}

void print_reverse(const char *str)
{
    size_t len = strlen(str);

    for (int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
}

static char char_upper(char c)
{
    if (c >= 'a' && c <= 'z') {
        return c - 32;
    }
    return c;
}

void print_upper(const char *str)
{
    size_t len = strlen(str);

    for (int i = 0; i < len; i++) {
        printf("%c", char_upper(str[i]));
    }
    printf("\n");
}

void print_42(const char *str)
{
    printf("42\n");
}

void do_action(action_t action, const char *str)
{
    void (*actions[])(const char *str) = {
        print_normal,
        print_reverse,
        print_upper,
        print_42
    };

    actions[action](str);
}
