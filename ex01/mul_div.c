/*
** EPITECH PROJECT, 2025
** d04am
** File description:
** mul_div
*/

void mul_div_long(int a, int b, int *mul, int *div)
{
    *mul = a * b;
    if (b == 0)
        *div = 42;
    else
        *div = a / b;
}

void mul_div_short(int *a, int *b)
{
    int av = *a;
    int bv = *b;

    *a = av * bv;
    if (bv == 0)
        *b = 42;
    else
        *b = av / bv;
}
