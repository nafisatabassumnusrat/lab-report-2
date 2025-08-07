#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    printf("Lowercase: ");
    for (int i = 0; str[i] != '\0'; i++) {
        putchar(tolower(str[i]));
    }

    return 0;
}
