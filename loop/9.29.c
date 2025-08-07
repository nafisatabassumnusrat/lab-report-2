#include <stdio.h>

int main() {
    int n, a = 0, b = 1, next = 0;

    printf("Enter the upper limit n: ");
    scanf("%d", &n);

    printf("Fibonacci numbers up to %d:\n", n);
    while(next <= n) {
        printf("%d ", next);
        a = b;
        b = next;
        next = a + b;
    }

    return 0;
}
