#include <stdio.h>
#include <math.h>

int main() {
    int n, sum = 0, num = 1;
    printf("Enter n: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        sum += pow(num, i);
        num += 2;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
