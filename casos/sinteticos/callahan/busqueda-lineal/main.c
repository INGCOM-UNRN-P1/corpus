/* Búsqueda lineal en un arreglo de enteros. */

/*@ requires n >= 0;
    requires \valid_read(v + (0 .. n - 1));
    assigns \nothing;
    behavior encontrado:
        assumes \exists integer k; 0 <= k < n && v[k] == buscado;
        ensures 0 <= \result < n;
        ensures v[\result] == buscado;
    behavior ausente:
        assumes \forall integer k; 0 <= k < n ==> v[k] != buscado;
        ensures \result == -1;
    complete behaviors;
    disjoint behaviors;
*/
int busqueda_lineal(const int *v, int n, int buscado)
{
    /*@ loop invariant 0 <= i <= n;
        loop invariant \forall integer k; 0 <= k < i ==> v[k] != buscado;
        loop assigns i;
        loop variant n - i;
    */
    for (int i = 0; i < n; i++) {
        if (v[i] == buscado) {
            return i;
        }
    }
    return -1;
}
