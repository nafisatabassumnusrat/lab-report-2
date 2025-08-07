#include <stdio.h>
int main() {
    int n, sum = 0, term = 1;
    printf("Enter n: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        sum += term;
        term += 2;
    }
    printf("Sum = %d\n", sum);
    return 0;
}