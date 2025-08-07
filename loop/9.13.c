#include <stdio.h>

// Function to calculate factorial
int factorial(int n) {
    int fact = 1;
    for(int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int n, r;
    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    if (r > n) {
        printf("Invalid input! r should be less than or equal to n.\n");
    } else {
        int nCr = factorial(n) / (factorial(r) * factorial(n - r));
        printf("nCr = %d\n", nCr);
    }

    return 0;
}
