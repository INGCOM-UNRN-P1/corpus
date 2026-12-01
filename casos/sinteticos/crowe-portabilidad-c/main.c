#include <stdint.h>

int main(void) {
    int x = 42;
    int *p = &x;
    unsigned int dir = (unsigned int)p;
    return (int)dir;
}
