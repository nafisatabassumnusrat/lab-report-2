#include <stdio.h>
int main() {
    int n, sum = 0;
    int term = 1;
    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        sum += term;
        if (i == 1)
            term = 3;
        else
            term = term * 10 + 3;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
