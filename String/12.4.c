#include <stdio.h>
#include <string.h>

int main() {
    char str1[200], str2[100];

    printf("Enter first line: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second line: ");
    fgets(str2, sizeof(str2), stdin);

    // Remove newlines
    str1[strcspn(str1, "\n")] = 0;
    str2[strcspn(str2, "\n")] = 0;

    strcat(str1, str2);

    printf("After concatenation: %s\n", str1);

    return 0;
}
