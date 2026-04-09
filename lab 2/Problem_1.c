#include <stdio.h>

int b_search(int *x, int n, int t) {
    int l = 0;
    int r = n - 1;
    
    while (l <= r) {
        int m = (l + r) / 2; 
        if (x[m] == t) return 1;
        if (x[m] < t) l = m + 1;
        else r = m - 1;
    }
    return 0;
}

void solve() {
    int n;
    scanf("%d",&n);
    int x[n] 
    int m;
    scanf("%d",&m);
    int y[m];    
    for (int i = 0; i < m; i++) {
        printf("%d ", binary_search(x, n, y[i]));
    }
}