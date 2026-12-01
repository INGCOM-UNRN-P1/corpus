/*
 * Trabajo Práctico <número>
 * Caso sintetico
 * Programación 1 - Ingenieria en Computación - UNRN Andina
 * Cohorte <año>
 */

#include "p1_test.h"
#include "arreglos.h"

TEST(prueba_inicial)
{
    // Agregá tus aserciones acá (ASSERT_INT_EQ, ASSERT_STR_EQ, ...)
    ASSERT_TRUE(1);
}

int main(int argc, char **argv)
{
    TEST_SUITE_BEGIN_ARGS("arreglos", argc, argv);
    RUN_TEST(prueba_inicial);
    return TEST_REPORT();
}
