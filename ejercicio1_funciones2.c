/*
1. Cree una función que reciba un vector de enteros y su tamaño, y devuelva la suma de todos sus elementos.
*/

#include <stdio.h>

int suma(int n, int v[n])
{
    int acumulador = 0;
    for (int i = 0; i < n; i++){
        acumulador = acumulador + v[i];
    }
    return acumulador;
}

int main(void)
{
    int a[10] = {1, 2, 4, 5, 6, 7, 3, 2, 2, 2};
    printf("%d\n", suma(10, a));
    return 0;
}