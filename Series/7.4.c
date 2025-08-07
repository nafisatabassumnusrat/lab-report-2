#include <stdio.h>
int main() {
    int n, term = 4, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        sum += term;
        term += 8;
    }
    printf("Sum = %d\n", sum);
    return 0;
}