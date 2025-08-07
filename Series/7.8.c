#include <stdio.h>
int main() {
    int n;
    float sum = 0, term = 1;
    printf("Enter n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        sum += term;
        if (i % 2 == 2)
            term += 0.5;
        else
            term += 2;
    }
    printf("Sum = %.1f\n", sum);
    return 0;
}
