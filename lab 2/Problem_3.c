#include <stdio.h>

void merge_sort(int *a, int l, int r) {
    if (left < right) {
        int m = (l + r) / 2;
        merge_sort(a,l,m);
        merge_sort(a,m+1,r);
        int n1 = m - l + 1;
        int n2 = r - m;
        int L[n1], R[n2];
        
        for (int i = 0; i < n1; i++) L[i] = arr[l + i];
        for (int i = 0; i < n2; i++) R[i] = arr[m + 1 + i];
        int i = 0, j = 0, k = l;
        while (i < n1 && j < n2) {
            if (L[i] <= R[j]) {
                a[k++] = L[i++];
            } else {
                a[k++] = R[j++];
            }
        }
        while (i < n1) a[k++] = L[i++];
        while (j < n2) a[k++] = R[j++];
    }
}

void solve()
{
    int n,k;
    scanf("%d%d",&n , &k);
    int a[n];
    for(int i = 0;i < n; ++i) scanf("%d",&a[i]);
    merge_sort(a,0,n-1);
    printf("%d",a[n-k]);
}