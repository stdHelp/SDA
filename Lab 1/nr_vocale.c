#include <stdio.h>

int is_vocale(char c) {
    if( c > (char)97) c-=32;
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}
int nr_vocale(char *str) {
    if (*str == '\0') {
        return 0;
    }
    return is_vocale(*str) + nr_vocale(str + 1);
}