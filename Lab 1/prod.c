#include <stdio.h>

int prod(int *arr,int n) {
    if (n == 0)   return 1; 
    return *arr * prod(arr + 1,n-1);
}