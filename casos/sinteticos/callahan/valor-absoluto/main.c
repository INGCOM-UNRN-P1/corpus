/* Valor absoluto evitando desborde de INT_MIN. */

#include <limits.h>

/*@ requires x > INT_MIN;
    assigns \nothing;
    ensures \result >= 0;
    ensures x >= 0 ==> \result == x;
    ensures x < 0 ==> \result == -x;
*/
int valor_absoluto(int x)
{
    if (x < 0) {
        return -x;
    }
    return x;
}
