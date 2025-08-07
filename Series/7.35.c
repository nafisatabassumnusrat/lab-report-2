#include <stdio.h>
int main() {
    int n;
    float sum = 1.0;  // start with 1 (i.e., 1/1!)
    int fact = 1;
    printf("Enter n: ");
    scanf("%d", &n);

    for(int i = 2; i <= n; i++) {
        fact *= i;
        sum += 1.0 / fact;
    }

    printf("Sum = %.4f\n", sum);
    return 0;
}
