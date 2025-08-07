#include <stdio.h>
int main() {
    int n;
    int term = 1, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        sum += term;
        term = term * 10 + 1;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
