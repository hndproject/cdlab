#include <stdio.h>
int main() {
char s[20];
int i = 0;
printf("Enter statement: ");
scanf("%s", s);
/* Check identifier */
if (s[i++] != 'i') {
printf("Invalid Statement\n");
return 0;
}
/* Check '=' */
if (s[i++] != '=') {
printf("Invalid Statement\n");
return 0;
}
/* Check identifier */
if (s[i++] != 'i') {
printf("Invalid Statement\n");
return 0;
}
/* Check ';' */
if (s[i] == ';')
printf("Valid Statement\n");
else
printf("Invalid Statement\n");
return 0;
}
