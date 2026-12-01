int validar(int a, int b, int c) {
    if ((a > 0 && b < 10) || c == 0) {
        return 1;
    }
    return 0;
}

int main(void) {
    return validar(1, 5, 1);
}
