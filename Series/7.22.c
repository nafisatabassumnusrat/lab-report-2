#include <stdio.h>
#include <math.h>

int main() {
    int n;
    double sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        sum += pow(i, i);
    }

    printf("Sum = %.0f\n", sum);
    return 0;
}
