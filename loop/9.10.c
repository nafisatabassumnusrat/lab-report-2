#include <stdio.h>

int factorial(int n) {
    int f = 1;
    for(int i = 1; i <= n; i++)
        f *= i;
    return f;
}

int main() {
    int n, r, result;

    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    result = factorial(n) / factorial(n - r);

    printf("nPr = %d\n", result);
    return 0;
}
