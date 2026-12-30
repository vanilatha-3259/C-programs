

#include <stdio.h>

int fact(int z) {
    int f = 1, i;
    if (z == 0) {
        return f;
    } else {
        for (i = 1; i <= z; i++) {
            f = f * i;
        }
    }
    return f;
}

int main() {
    int n, r, nCr;
    
    printf("Enter the value of n and r: ");
    scanf("%d %d", &n, &r);
    
    
    if (n < r || n < 0 || r < 0) {
        printf("\nInvalid input! Ensure n >= r and both are non-negative.\n");
    } else {
        nCr = fact(n) / (fact(r) * fact(n - r));
        printf("\nnCr = %d\n", nCr);
    }
    
    return 0;
}

