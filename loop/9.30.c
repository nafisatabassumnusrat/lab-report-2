#include <stdio.h>
#include <math.h>

int isPerfectSquare(int x) {
    int s = (int)sqrt(x);
    return (s * s == x);
}

int isFibonacci(int n) {
    return isPerfectSquare(5*n*n + 4) || isPerfectSquare(5*n*n - 4);
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(isFibonacci(num))
        printf("%d is a Fibonacci number.\n", num);
    else
        printf("%d is not a Fibonacci number.\n", num);

    return 0;
}
