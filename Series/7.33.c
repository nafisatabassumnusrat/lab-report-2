#include <stdio.h>
int main() {
    int n, sum = 0, term = 1, add = 1;
    printf("Enter n: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        sum += term;
        add++;
        term += add;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
