#include <stdio.h>
#include <string.h>

int main() {
    char input[50];
    int i = 0;

    printf("Enter string (end with $): ");
    scanf("%49s", input);   // safer input

    int len = strlen(input);

    // First symbol must be 'i'
    if (input[i] != 'i') {
        printf("String Rejected\n");
        return 0;
    }
    i++;

    // Handle +i repetitions
    while (i < len && input[i] == '+') {
        i++;
        if (i >= len || input[i] != 'i') {
            printf("String Rejected\n");
            return 0;
        }
        i++;
    }

    // Check for '$' at correct position and no extra characters
    if (i == len - 1 && input[i] == '$')
        printf("String Accepted\n");
    else
        printf("String Rejected\n");

    return 0;
}
