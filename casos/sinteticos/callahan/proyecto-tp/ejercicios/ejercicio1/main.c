/*
 * Trabajo Práctico <número>
 * Caso sintetico
 * Programación 1 - Ingenieria en Computación - UNRN Andina
 * Cohorte <año>
 */

#include <stdio.h>

#include "arreglos.h"
#include "lista.h"

int main(void)
{
    const int datos[] = {3, -1, 4, 0, 5};
    int n = 5;
    int positivos = contar_positivos(datos, n);
    printf("Positivos: %d\n", positivos);
    return 0;
}
