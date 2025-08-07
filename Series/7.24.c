#include <stdio.h>
int main() {
    int n, sum = 0;
    int b = 3;
    printf("Enter n: ");
    scanf("%d", &n);

    for(int a = 1; a <= n; a++) {
        sum += a * b;
        b += 2;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
