/*
3. Escriba una función que reciba un vector de enteros y devuelva cuántos elementos son pares.
*/

#include <stdio.h>

int npares(int longitud, int vector[longitud])
{
    int acumulador = 0;
    for (int i = 0; i < longitud; i++)
    {
        if (vector[i] % 2 == 0)
        {
            acumulador += 1;
        }
    }
    return acumulador;
}

int main(void)
{
    int a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    printf("%d\n", npares(10, a));
    return 0;
}