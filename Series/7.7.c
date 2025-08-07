#include <stdio.h>
int main() {
    int n;
    float sum = 0, term = 2;
    printf("Enter n: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        printf("%.1f ", term);
        sum += term;
        if (i % 2 == 1)
            term -= 0.5;
        else
            term += 1.5;
    }
    printf("\nSum = %.1f\n", sum);
    return 0;
}
