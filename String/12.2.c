#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);

    // Remove newline
    if (str[len - 1] == '\n')
        str[--len] = '\0';

    printf("Reversed string: ");
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    printf("\n");
    return 0;
}
