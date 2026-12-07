/*
4. Cree una función que reciba un vector de enteros y muestre por pantalla el valor máximo y mínimo.
*/

#include <stdio.h>

void max_min(int longitud, int a[longitud], int resultado[2])
{
    int max = a[1], min = a[1];
    for (int i = 0; i < longitud; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
        if (a[i] < min)
        {
            min = a[i];
        }
    }
    resultado[0] = max;
    resultado[1] = min;
}

int main(void)
{
    int resultados[2];
    int a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    max_min(10, a, resultados);
    printf(" El máximo es %d.\n El mínimo es %d.\n", resultados[0], resultados[1]);
    return 0;
}