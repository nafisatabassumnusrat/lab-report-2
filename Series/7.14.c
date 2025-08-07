#include <stdio.h>
int main() {
    int n;
    int sum = 0;
    int a = 1, b = 3, c = 5;
    printf("Enter n: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        sum += a * b * c;
        a += 2;
        b += 2;
        c += 2;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
