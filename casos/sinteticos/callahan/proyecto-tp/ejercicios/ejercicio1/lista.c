/*
 * Trabajo Práctico <número>
 * Caso sintetico
 * Programación 1 - Ingenieria en Computación - UNRN Andina
 * Cohorte <año>
 */

#include "lista.h"

int contar_positivos(const int *v, int n)
{
    int cuenta = 0;
    /*@ loop invariant 0 <= i <= n;
        loop invariant 0 <= cuenta <= i;
        loop assigns i, cuenta;
        loop variant n - i;
    */
    for (int i = 0; i < n; i++) {
        if (v[i] > 0) {
            cuenta++;
        }
    }
    return cuenta;
}
