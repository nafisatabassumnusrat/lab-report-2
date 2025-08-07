#include <stdio.h>
int main() {
    int n;
    float a = 5, b = 6, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        sum += a * b;
        if (i % 2 == 1)
            a += 1;
        else
            b += 1;
    }
    printf("Sum = %.2f\n", sum);
    return 0;
}
