#include <stdio.h>

int main() {
    int n, i, j, isPrime, count = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i++) {
        isPrime = 1;
        for(j = 2; j <= i/2; j++) {
            if(i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if(isPrime)
            count++;
    }

    printf("Total prime numbers from 1 to %d = %d\n", n, count);
    return 0;
}
