#include <stdio.h>

int elimina_cifra(int n, int c) {
    if (n == 0) return 0;
    int l = n % 10;
    if (l == c) return elimina_cifra(n / 10, c);
    return elimina_cifra(n / 10, c) * 10+l;
}