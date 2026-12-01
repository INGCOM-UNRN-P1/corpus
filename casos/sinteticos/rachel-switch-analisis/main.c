int clasificar(int x) {
    switch (x) {
        case 1:
            return 10;
        case 2:
            return 20;
    }
    return 0;
}

int main(void) {
    return clasificar(1);
}
