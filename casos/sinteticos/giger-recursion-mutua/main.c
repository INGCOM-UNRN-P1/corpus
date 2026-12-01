int es_impar(int n);

int es_par(int n) {
    if (n == 0) return 1;
    return es_impar(n - 1);
}

int es_impar(int n) {
    if (n == 0) return 0;
    return es_par(n - 1);
}

int main(void) {
    return es_par(4);
}
