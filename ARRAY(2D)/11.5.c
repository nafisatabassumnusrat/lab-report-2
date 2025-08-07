#include <stdio.h>

int factorial(int n) {
    if (n == 0)
        return 1;
    else
        return n * factorial(n - 1);
}

int combination(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int rows;

    printf("Enter number of rows for Pascal pyramid: ");
    scanf("%d", &rows);

    for (int i = 0; i < rows; i++) {
        // Print leading spaces
        for (int j = 0; j < rows - i - 1; j++)
            printf("  ");
        // Print values
        for (int j = 0; j <= i; j++)
            printf("%d   ", combination(i, j));
        printf("\n");
    }

    return 0;
}
