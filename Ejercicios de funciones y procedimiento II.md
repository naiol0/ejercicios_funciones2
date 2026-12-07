Lo mismo que el anterior, pero con más arrays.

1. Cree una función que reciba un vector de enteros y su tamaño, y devuelva la suma de todos sus elementos.
```c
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
```

2. Diseñe una función que reciba un vector de números reales y su tamaño, y devuelva el promedio.
Esto es crear una calculadora de medias.

```c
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
```

3. Escriba una función que reciba un vector de enteros y devuelva cuántos elementos son pares.

```c
#include <stdio.h>

  

int npares(int longitud, int vector[longitud])

{

int acumulador = 0;

for (int i = 0; i < longitud; i++)

{

if (vector[i] % 2 == 0){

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
```

4. Cree una función que reciba un vector de enteros y muestre por pantalla el valor máximo y mínimo.

```c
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
```

5.  Implemente una función que reciba un vector, su tamaño y un número a buscar. Debe devolver 1 si el número existe en el vector o 0 si no existe.

```c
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

printf("%d\n", check(10, a, 20));

return 0;

}
```

