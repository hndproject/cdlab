#include <stdio.h>
#include <string.h>

int main() {
    char s[20];
    int i = 0;

    printf("Enter string (end with $): ");
    scanf("%19s", s);

    // First character must be 'i'
    if (s[i++] != 'i') {
        printf("Rejected\n");
        return 0;
    }

    // Handle +i pattern
    while (s[i] == '+') {
        i++;
        if (s[i++] != 'i') {
            printf("Rejected\n");
            return 0;
        }
    }

    // Check '$' and ensure it's the last character
    if (s[i] == '$' && s[i+1] == '\0')
        printf("Accepted\n");
    else
        printf("Rejected\n");

    return 0;
}
