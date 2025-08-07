#include <stdio.h>
int main() {
    int n, sum = 0;
    int a = 1, b = 2;
    printf("Enter n: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        sum += a * b;
        a += 2;
        b += 2;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
