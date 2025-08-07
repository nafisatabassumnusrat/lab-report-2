#include <stdio.h>
#include <math.h>

int main() {
    int x, y;
    double result;

    printf("Enter base (x): ");
    scanf("%d", &x);
    printf("Enter exponent (y): ");
    scanf("%d", &y);

    result = pow(x, y);
    printf("%d to the power %d = %.0lf\n", x, y, result);
    return 0;
}
