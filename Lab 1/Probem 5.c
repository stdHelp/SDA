#include <stdio.h>

void solve(int n, int *x, int *mini, int *maxi, int *sumi) {
    if (n == 1) {
        *mini = *x;
        *maxi = *x;
        *sum = *x;
        return;
    }
    solve(n - 1, x + 1, mini, maxi, sum);
    if (*x < *mini) {
        *mini = *x;
    }
    if (*x > *maxi) {
        *maxi = *x;
    }
    *sumi += *x;
}