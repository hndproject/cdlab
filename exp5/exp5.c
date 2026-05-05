#include <stdio.h>

int main() {
    char s[20];
    int i = 0;

    printf("Enter string (end with $): ");
    scanf("%19s", s);  // safer

    if (s[i++] != 'i') {
        printf("Rejected\n");
        return 0;
    }

    while (s[i] == '+') {
        i++;
        if (s[i++] != 'i') {
            printf("Rejected\n");
            return 0;
        }
    }

    // FIX: check end of string also
    if (s[i] == '$' && s[i+1] == '\0')
        printf("Accepted\n");
    else
        printf("Rejected\n");

    return 0;
}
