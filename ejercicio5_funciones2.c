/*
Implemente una función que reciba un vector, su tamaño y un número a buscar. Debe devolver 1 si el número existe en el vector o 0 si no existe.
*/

#include <stdio.h>

int check(int longitud, int a[longitud], int busca)
{
    int indicador = 0;
    for (int i = 0; i < longitud; i++)
    {
        if (a[i] == busca)
        {
            indicador = 1;
            return indicador;
        }
    }
    return indicador;
}

int main(void)
{
    int a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    printf("%d\n", check(10, a, 1));
    return 0;
}