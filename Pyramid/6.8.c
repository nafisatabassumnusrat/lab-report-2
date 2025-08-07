#include <stdio.h>
int main() {
    int n = 3;

    for (int i = 0; i < n; i++) {
        for (int s = 0; s < i * 2; s++) {
            printf(" ");
        }
        for (int num = n - i; num >= 1; num--) {
            printf("%d ", num);
        }
        printf("\n");
    }

    return 0;
}