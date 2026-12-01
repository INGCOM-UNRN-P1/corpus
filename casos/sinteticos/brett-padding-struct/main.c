struct Desordenado {
    char a;
    int b;
    char c;
};

int main(void) {
    struct Desordenado d = {'x', 1, 'y'};
    return d.b;
}
