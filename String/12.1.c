#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);

    // Remove newline character from length count
    if (str[len - 1] == '\n')
        len--;

    printf("Length of the string: %d\n", len);

    return 0;
}
