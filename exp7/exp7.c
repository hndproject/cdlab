#include <stdio.h>
#include <string.h>

int main() {
    char table[3][3][10];

    /* Initialize table with empty strings */
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            table[i][j][0] = '\0';

    /* Fill LL(1) table */
    strcpy(table[0][0], "E->TE'");     // E, i
    strcpy(table[1][1], "E'->+TE'");   // E', +
    strcpy(table[1][2], "E'->ε");      // E', $
    strcpy(table[2][0], "T->i");       // T, i

    printf("\nLL(1) Parsing Table\n\n");
    printf("---------------------------------------------\n");
    printf("| NT |     i     |     +     |     $     |\n");
    printf("---------------------------------------------\n");

    printf("| E  | %-9s | %-9s | %-9s |\n",
           table[0][0], table[0][1], table[0][2]);

    printf("| E' | %-9s | %-9s | %-9s |\n",
           table[1][0], table[1][1], table[1][2]);

    printf("| T  | %-9s | %-9s | %-9s |\n",
           table[2][0], table[2][1], table[2][2]);

	printf("---------------------------------------------\n");

return 0;
}
