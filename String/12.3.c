#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];

    printf("Enter first line: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second line: ");
    fgets(str2, sizeof(str2), stdin);

    strcpy(str1, str2);

    printf("First line after copying: %s", str1);

    return 0;
}
