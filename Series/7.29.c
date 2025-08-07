#include <stdio.h>
int main() {
    int n, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        sum += i * (i + 1) * (i + 2);
    }

    printf("Sum = %d\n", sum);
    return 0;
}
