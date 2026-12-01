/* Caso inválido intencional: la implementación incumple la postcondición. */

#include <limits.h>

/*@ requires x < INT_MAX;
    assigns \nothing;
    ensures \result == x + 1;
*/
int siguiente_roto(int x)
{
    return x;
}
