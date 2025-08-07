#include <stdio.h>
int main() {
    int n, sum = 0, term = 2;
    printf("Enter n: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        sum += term;
        term += 2;
    }
    printf("Sum = %d\n", sum);
    return 0;
}