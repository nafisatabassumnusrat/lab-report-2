#include <stdio.h>
int main() {
    int n;
    int a = 1, b = 2;
    int sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        sum += a * b;
        a++;
        b++;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
