#include <stdio.h>
int main() {
    int n;
    int a = 2, b = 5, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        sum += a * b;
        a += 3;
        b += 3;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
