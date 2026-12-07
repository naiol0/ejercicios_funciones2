/*
2. Diseñe una función que reciba un vector de números reales y su tamaño, y devuelva el promedio.
*/

#include <stdio.h>

float media(int n, int a[n])
{
    float acumulador = 0;
    for (int i = 0; i < n; i++)
    {
        acumulador = acumulador + a[i];
    }
    return acumulador / n;
}

int main(void)
{
    int a[10] = {1, 2, 4, 10, 20, 30, 1, 23, 2, 1};
    printf("%.2f\n", media(10, a));
    return 0;
}