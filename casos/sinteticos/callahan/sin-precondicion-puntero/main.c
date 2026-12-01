/* Caso inválido intencional: acceso a puntero sin precondición \valid(p). */

/*@ assigns *p;
    ensures *p == 0;
*/
void poner_cero_sin_precondicion(int *p)
{
    *p = 0;
}
