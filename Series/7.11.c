#include <stdio.h>
int main() {
    int n;
    float sum = 0;
    int a = 1, b = 2;
    printf("Enter n: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        sum += a * b * b;
        a++;
        b++;
    }
    printf("Sum = %.2f\n", sum);
    return 0;
}
