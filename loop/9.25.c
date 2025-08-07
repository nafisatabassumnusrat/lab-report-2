#include <stdio.h>

int main() {
    int m, n, i, j, isPrime;

    printf("Enter m and n (m < n): ");
    scanf("%d %d", &m, &n);

    printf("Prime numbers from %d to %d:\n", m, n);
    for(i = m; i <= n; i++) {
        isPrime = 1;
        if (i < 2) continue;
        for(j = 2; j <= i/2; j++) {
            if(i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if(isPrime)
            printf("%d ", i);
    }

    return 0;
}
