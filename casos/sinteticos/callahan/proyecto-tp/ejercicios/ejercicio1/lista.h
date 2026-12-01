/*
 * Trabajo Práctico <número>
 * Caso sintetico
 * Programación 1 - Ingenieria en Computación - UNRN Andina
 * Cohorte <año>
 */

#ifndef LISTA_H // Un detalle importante con las guardas
#define LISTA_H // Su nombre debe ser único a cada archivo

/*@ requires n >= 0;
    requires \valid_read(v + (0 .. n - 1));
    assigns \nothing;
    ensures 0 <= \result <= n;
*/
int contar_positivos(const int *v, int n);

#endif
