/**
 * @brief Suma dos enteros.
 *
 * @param a Primer sumando.
 * @param b Segundo sumando.
 * @return La suma de ambos operandos.
 */
int sumar(int a, int b)
{
    return a + b;
}

int main(void)
{
    int resultado = sumar(2, 3);
    return resultado == 5 ? 0 : 1;
}
